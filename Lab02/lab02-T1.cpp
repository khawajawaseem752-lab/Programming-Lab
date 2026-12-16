/*
    Assignment: T1 - Student Record Card
    File Name: LAB02_T1.cpp
    Student Name: Khawaja Waseem Ashraf
    Roll Number: 26-SET-23
*/

#include <iostream>
#include <string>
using namespace std;

int main()
{
    string fullName, rollNo;
    int age;
    double cgpa;
    char section;

    cout << "Enter full name: ";
    getline(cin, fullName);

    cout << "Enter roll no: ";
    cin >> rollNo;

    cout << "Enter age: ";
    cin >> age;

    cout << "Enter CGPA: ";
    cin >> cgpa;

    cout << "Enter section: ";
    cin >> section;

    cout << "\n";

    cout << "Full name\t: " << fullName << endl;
    cout << "Roll no\t\t: " << rollNo << endl;
    cout << "Age\t\t: " << age << endl;
    cout << "CGPA\t\t: " << cgpa << endl;
    cout << "Section\t\t: " << section << endl;

    cout << "\n";
    cout << "========== STUDENT RECORD ==========" << endl;
    cout << "Name\t\t: " << fullName << endl;
    cout << "Roll No\t\t: " << rollNo << endl;
    cout << "Age\t\t: " << age << endl;
    cout << "CGPA\t\t: " << cgpa << endl;
    cout << "Section\t\t: " << section << endl;
    cout << "====================================" << endl;

    return 0;
}