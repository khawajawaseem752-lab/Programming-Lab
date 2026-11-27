
#include <iostream>
using namespace std; // BUG 1: missing semicolon

int main()
{
    cout << "Welcome to the lab!" << endl; // BUG 2: missing semicolon
    cout << "Today we learn \"C++\"." << endl; // BUG 3: Cout changed to cout
    cout << "Files are in C:\\Lab01" << endl; // BUG 4: incorrect backslash
    cout << "Bye!" << endl; // BUG 5: missing quotation mark
    return 0;
}
