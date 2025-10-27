#include <iostream>
#include <fstream>
#include <windows.h>
using namespace std;

class University {
private:
    string RollNo, Name, Subject, Address;

public:
    University() : RollNo(""), Name(""), Subject(""), Address("") {}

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

    void add(University student) {
        string rollNo, name, subject, address;

        cout << "\tEnter RollNo Of The Student: ";
        cin >> rollNo;
        student.setRollNo(rollNo);

        cout << "\tEnter Name Of Student: ";
        cin >> name;
        student.setName(name);

        cout << "\tEnter Subject Of Student: ";
        cin >> subject;
        student.setSubject(subject);

        cout << "\tEnter Address Of Student: ";
        cin >> address;
        student.setAddress(address);

        ofstream outFile("students.txt", ios::app);

        if (!outFile) {
            cout << "\tError: File Can't Open" << endl;
        } else {
            outFile << "\t" << student.getRollNo() << ":" << student.getName() << ":" << student.getSubject()
                    << ":" << student.getAddress() << endl << endl;
        }

        outFile.close();
        cout << "\tStudent Added Successfully" << endl;
    }

    void search() {
        string rollNo;
        cout << "\tEnter RollNo Of Student: ";
        cin >> rollNo;

        ifstream in("students.txt");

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
        }
    }

    void update(University student) {
        string rollNo;
        cout << "\tEnter RollNo Of Student: ";
        cin >> rollNo;

        ifstream infile("students.txt");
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
                    student.setAddress(address);
                    int newPos = line.find_last_of(':');
                    line.replace(newPos + 2, string::npos, student.getAddress());
                }
                outfile << line << endl;
                found = true;
            }
            infile.close();
            outfile.close();
            remove("students.txt");
            rename("temp.txt", "students.txt");

            if (!found) {
                cout << "\tStudent Not Found" << endl;
            } else {
                cout << "\tData Updated!" << endl;
            }
        }
    }
};

int main() {
    University student;

    bool exitProgram = false;

    while (!exitProgram) {
        system("cls");
        int val;
        cout << "\tWelcome To Our Management System" << endl;
        cout << "\t******************************" << endl;
        cout << "\t1. Add Student" << endl;
        cout << "\t2. Search Student" << endl;
        cout << "\t3. Update Data Of The Student" << endl;
        cout << "\t4. Exit" << endl;
        cout << "\tEnter Your Choice: ";
        cin >> val;

        switch (val) {
            case 1:
                system("cls");
                student.add(student);
                Sleep(2000);
                break;
            case 2:
                system("cls");
                student.search();
                Sleep(2000);
                break;
            case 3:
                system("cls");
                student.update(student);
                Sleep(2000);
                break;
            case 4:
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
