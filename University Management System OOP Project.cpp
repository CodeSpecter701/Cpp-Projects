#include <iostream>
#include <string>
using namespace std;

class Person {
protected:
    string RollNo, Name, Subject, Address;

public:
    Person():RollNo(""), Name(""), Subject(""), Address("") {}

    void setRollNo(const string& rollNo) {
        RollNo = rollNo;
    }

    void setName(const string& name) {
        Name = name;
    }

    void setSubject(const string& subject) {
        Subject = subject;
    }

    void setAddress(const string& address) {
        Address = address;
    }

    string getRollNo() const {
        return RollNo;
    }

    string getName() const {
        return Name;
    }

    string getSubject() const {
        return Subject;
    }

    string getAddress() const {
        return Address;
    }
};

class University {
private:
    Person students[50]; 
    Person faculty[50]; 
    int studentCount, facultyCount;

public:
    University() : studentCount(0), facultyCount(0) {}

    void add(bool isStudent) {
        Person person;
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

        if (isStudent && studentCount < 100) {
            students[studentCount++] = person;
        } else if (!isStudent && facultyCount < 100) {
            faculty[facultyCount++] = person;
        }

        cout << "\tData Added Successfully" << endl;
    }

    void search(const string& rollNo, bool isStudent) const {
        const Person* records = isStudent ? students : faculty;
        int recordCount = isStudent ? studentCount : facultyCount;

        cout << "\tSearching..." << endl;

        bool found = false;
        for (int i = 0; i < recordCount; ++i) {
            if (records[i].getRollNo() == rollNo) {
                cout << "\t" << records[i].getRollNo() << ":" << records[i].getName()
                     << ":" << records[i].getSubject() << ":" << records[i].getAddress() << endl;
                found = true;
                break;
            }
        }

        if (!found) {
            cout << "\tData not found!" << endl;
        }
    }

    void update(const string& rollNo, bool isStudent) {
        Person* records = isStudent ? students : faculty;
        int recordCount = isStudent ? studentCount : facultyCount;

        cout << "\tUpdating..." << endl;

        bool found = false;
        for (int i = 0; i < recordCount; ++i) {
            if (records[i].getRollNo() == rollNo) {
                string newAddress;
                cout << "\tEnter New Address: ";
                cin >> newAddress;
                records[i].setAddress(newAddress);
                cout << "\tData Updated!" << endl;
                found = true;
                break;
            }
        }

        if (!found) {
            cout << "\tData not found" << endl;
        }
    }
};

int main() {
    University university;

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
                university.add(true);
                break;
            case 2:
                system("cls");
                {
                    string rollNo;
                    cout << "\tEnter RollNo: ";
                    cin >> rollNo;
                    university.search(rollNo, true);
                }
                break;
            case 3:
                system("cls");
                {
                    string rollNo;
                    cout << "\tEnter RollNo: ";
                    cin >> rollNo;
                    university.update(rollNo, true);
                }
                break;
            case 4:
                system("cls");
                university.add(false);
                break;
            case 5:
                system("cls");
                {
                    string rollNo;
                    cout << "\tEnter RollNo: ";
                    cin >> rollNo;
                    university.search(rollNo, false);
                }
                break;
            case 6:
                system("cls");
                {
                    string rollNo;
                    cout << "\tEnter RollNo: ";
                    cin >> rollNo;
                    university.update(rollNo, false);
                }
                break;
            case 7:
                exitProgram = true;
                cout << "\tGood Luck!" << endl;
                break;
            default:
                cout << "\tInvalid Choice! Please enter a valid option." << endl;
        }

        cout << "\tPress Enter to continue...";
        cin.ignore();
        cin.get();
    }

    return 0;
}