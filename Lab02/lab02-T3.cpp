/*
    Name: Khawaja Waseem Ashraf
    Task: T3 - Bug hunt: fix 5 bugs
    File: LAB02_T3.cpp
*/

#include <iostream>
using namespace std;

int main()
{
    const int PASS_MARKS = 50;
    int quiz1 = 18;
    char grade = 'B';
    double cgpa = 3.45;

    int semester = 1;

    cout << "Quiz 1     : " << quiz1 << endl;
    cout << "Grade      : " << grade << endl;
    cout << "CGPA       : " << cgpa << endl;
    cout << "Pass marks : " << PASS_MARKS << endl;
    cout << "Semester   : " << semester << endl;

    return 0;
}

/*
    BUGS FOUND AND FIXED:

    BUG 1:
    The variable name was 1stQuiz.
    A variable name cannot start with a number.
    Fixed by renaming it to quiz1.
    The output statement was also changed to use quiz1.

    BUG 2:
    The character value for grade was written using double quotes ("B").
    A char value must use single quotes ('B').
    Fixed by changing it to 'B'.

    BUG 3:
    The cgpa variable was declared as int.
    int cannot store the decimal part correctly.
    Fixed by changing its data type to double.

    BUG 4:
    The code tried to assign 40 to PASS_MARKS.
    PASS_MARKS is declared as a constant, so its value cannot be changed.
    Fixed by removing that assignment and keeping PASS_MARKS as 50.

    BUG 5:
    The variable semester was used in cout without being declared.
    Fixed by declaring int semester = 1.
*/