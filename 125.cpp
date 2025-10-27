#include <iostream>
#include <fstream>
#include <windows.h>
using namespace std;

class Person {
protected:
    string Name, Address;

public:
    Person() : Name(""), Address("") {}

    void setName(string name) {
        Name = name;
    }

    void setAddress(string address) {
        Address = address;
    }

    string getName() {
        return Name;
    }

    string getAddress() {
        return Address;
    }
};

class Student : public Person {
private:
    string RollNo, Subject;

public:
    Student() : RollNo(""), Subject("") {}

    void setRollNo(string rollNo) {
        RollNo = rollNo;
    }

    void setSubject(string subject) {
        Subject = subject;
    }

    string getRollNo() {
        return RollNo;
    }

    string getSubject() {
        return Subject;
    }

    void add() {
        cout << "\tEnter RollNo Of The Student: ";
        cin >> RollNo;

        cout << "\tEnter Name Of Student: ";
        cin >> Name;

        cout << "\tEnter Subject Of Student: ";
        cin >> Subject;

        cout << "\tEnter Address Of Student: ";
        cin >> Address;

        ofstream outFile("students.txt", ios::app);

        if (!outFile) {
            cout << "\tError: File Can't Open" << endl;
        } else {
            outFile << "\t" << RollNo << ":" << Name << ":" << Subject << ":" << Address << endl << endl;
        }

        outFile.close();
        cout << "\tStudent Added Successfully" << endl;
    }
};

class Faculty : public Person {
private:
    string EmployeeID, Department;

public:
    Faculty() : EmployeeID(""), Department("") {}

    void setEmployeeID(string employeeID) {
        EmployeeID = employeeID;
    }

    void setDepartment(string department) {
        Department = department;
    }

    string getEmployeeID() {
        return EmployeeID;
    }

    string getDepartment() {
        return Department;
    }

    void add() {
        cout << "\tEnter Employee ID: ";
        cin >> EmployeeID;

        cout << "\tEnter Name Of Faculty: ";
        cin >> Name;

        cout << "\tEnter Department Of Faculty: ";
        cin >> Department;

        cout << "\tEnter Address Of Faculty: ";
        cin >> Address;

        ofstream outFile("faculty.txt", ios::app);

        if (!outFile) {
            cout << "\tError: File Can't Open" << endl;
        } else {
            outFile << "\t" << EmployeeID << ":" << Name << ":" << Department << ":" << Address << endl << endl;
        }

        outFile.close();
        cout << "\tFaculty Added Successfully" << endl;
    }
};

int main() {
    Student student;
    Faculty faculty;

    bool exitProgram = false;

    while (!exitProgram) {
        system("cls");
        int val;
        cout << "\tWelcome To Our Management System" << endl;
        cout << "\t******************************" << endl;
        cout << "\t1. Add Student" << endl;
        cout << "\t2. Add Faculty" << endl;
        cout << "\t3. Search Student" << endl;
        cout << "\t4. Search Faculty" << endl;
        cout << "\t5. Update Data Of Student" << endl;
        cout << "\t6. Update Data Of Faculty" << endl;
        cout << "\t7. Exit" << endl;
        cout << "\tEnter Your Choice: ";
        cin >> val;

        switch (val) {
            case 1:
                system("cls");
                student.add();
                Sleep(2000);
                break;
            case 2:
                system("cls");
                faculty.add();
                Sleep(2000);
                break;
            case 3:
                system("cls");
                // Add code to search for a student
                Sleep(2000);
                break;
            case 4:
                system("cls");
                // Add code to search for a faculty
                Sleep(2000);
                break;
            case 5:
                system("cls");
                // Add code to update student data
                Sleep(2000);
                break;
            case 6:
                system("cls");
                // Add code to update faculty data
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
