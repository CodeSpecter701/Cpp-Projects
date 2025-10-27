#include <iostream>
#include <fstream>
#include <windows.h>
using namespace std;

class Person {
protected:
    string RollNo, Name, Subject, Address;

public:
    Person() : RollNo(""), Name(""), Subject(""), Address("") {}

    void setRollNo(string rollNo) {
        RollNo = rollNo;
    }

    void setName(string name) {
        Name = name;
    }

    void setSubject(string subject) {
        Subject = subject;
    }

    void setAddress(string address) {
        Address = address;
    }

    string getRollNo() {
        return RollNo;
    }

    string getName() {
        return Name;
    }

    string getSubject() {
        return Subject;
    }

    string getAddress() {
        return Address;
    }
};

class University {
public:
    void add(Person person, const string &filename) {
        string rollNo, name, subject, address;

        cout << "\tEnter RollNo: ";
        cin >> rollNo;
        person.setRollNo(rollNo);

        cout << "\tEnter Name: ";
        cin >> name;
        person.setName(name);

        cout << "\tEnter Subject: ";
        cin >> subject;
        person.setSubject(subject);

        cout << "\tEnter Address: ";
        cin >> address;
        person.setAddress(address);

        ofstream outFile(filename, ios::app);

        if (!outFile) {
            cout << "\tError: File Can't Open" << endl;
        } else {
            outFile << "\t" << person.getRollNo() << ":" << person.getName() << ":" << person.getSubject()
                    << ":" << person.getAddress() << endl << endl;
        }

        outFile.close();
        cout << "\tData Added Successfully" << endl;
    }

    void search(const string &filename) {
        string rollNo;
        cout << "\tEnter RollNo: ";
        cin >> rollNo;

        ifstream in(filename);

        if (!in) {
            cout << "\tError: File Can't Open!" << endl;
        } else {
            string line;
            bool found = false;
            while (getline(in, line)) {
                int data = line.find(rollNo);
                if (data != string::npos) {
                    cout << "\t" << line << endl;
                    found = true;
                }
            }
            in.close();
            if (!found) {
                cout << "\tData not found!" << endl;
            }
        }
    }

    void update(Person person, const string &filename) {
        string rollNo;
        cout << "\tEnter RollNo: ";
        cin >> rollNo;

        ifstream infile(filename);
        ofstream outfile("temp.txt");

        if (!infile || !outfile) {
            cout << "\tError: File Can't Open";
        } else {
            string line;
            bool found = false;
            while (getline(infile, line)) {
                int pos = line.find(rollNo);
                if (pos != string::npos) {
                    string address;
                    cout << "\tEnter New Address: ";
                    cin >> address;
                    person.setAddress(address);
                    int newPos = line.find_last_of(':');
                    line.replace(newPos + 2, string::npos, person.getAddress());
                }
                outfile << line << endl;
                found = true;
            }
            infile.close();
            outfile.close();
            remove(filename.c_str());
            rename("temp.txt", filename.c_str());

            if (!found) {
                cout << "\tData not found" << endl;
            } else {
                cout << "\tData Updated!" << endl;
            }
        }
    }
};

int main() {
    University university;
    Person student, faculty;

    bool exitProgram = false;

    while (!exitProgram) {
        system("cls");
        int val;
        cout << "\tWelcome To Our Management System" << endl;
        cout << "\t******************************" << endl;
        cout << "\t1. Add Student" << endl;
        cout << "\t2. Search Student" << endl;
        cout << "\t3. Update Student Data" << endl;
        cout << "\t4. Add Faculty" << endl;
        cout << "\t5. Search Faculty" << endl;
        cout << "\t6. Update Faculty Data" << endl;
        cout << "\t7. Exit" << endl;
        cout << "\tEnter Your Choice: ";
        cin >> val;

        switch (val) {
            case 1:
                system("cls");
                university.add(student, "students.txt");
                Sleep(2000);
                break;
            case 2:
                system("cls");
                university.search("students.txt");
                Sleep(2000);
                break;
            case 3:
                system("cls");
                university.update(student, "students.txt");
                Sleep(2000);
                break;
            case 4:
                system("cls");
                university.add(faculty, "faculty.txt");
                Sleep(2000);
                break;
            case 5:
                system("cls");
                university.search("faculty.txt");
                Sleep(2000);
                break;
            case 6:
                system("cls");
                university.update(faculty, "faculty.txt");
                Sleep(2000);
                break;
            case 7:
                system("cls");
                exitProgram = true;
                cout << "\tGood Luck!" << endl;
                Sleep(3000);
                break;
            default:
                cout << "\tInvalid Choice! Please enter a valid option." << endl;
                Sleep(2000);
        }
    }

    return 0;
}
