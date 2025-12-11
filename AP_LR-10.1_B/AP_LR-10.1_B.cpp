#include <iostream>
#include <iomanip>
#include "student.h"

int main()
{
    int n;
    cout << "Enter number of students: ";
    cin >> n;

    Student* arr = new Student[n];

    inputStudents(arr, n);
    printTable(arr, n);

    int phys5, math5, prog5, num5, ped5;
    countExcellent(arr, n, phys5, math5, prog5, num5, ped5);

    cout << "\nCount of '5' grades:\n";
    cout << "Physics: " << phys5 << endl;
    cout << "Math: " << math5 << endl;
    cout << "Programming: " << prog5 << endl;
    cout << "Numeric Methods: " << num5 << endl;
    cout << "Pedagogy: " << ped5 << endl;

    int both = countPhysMathFive(arr, n);
    cout << "\nStudents with '5' in Physics AND Math: " << both << endl;

    delete[] arr;
    return 0;
}
