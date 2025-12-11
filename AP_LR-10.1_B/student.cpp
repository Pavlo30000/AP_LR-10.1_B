#include "student.h"

void inputStudents(Student* arr, int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << "Student " << i + 1 << ":\n";

        cout << "Surname: ";
        cin >> arr[i].surname;

        cout << "Course: ";
        cin >> arr[i].course;

        cout << "Speciality (1-Computer Science, 2-Informatics, 3-Math & Economics, 4-Physics & IT, 5-Labor Training): ";
        cin >> arr[i].speciality;

        cout << "Grade in Physics: ";
        cin >> arr[i].grade.physics;

        cout << "Grade in Math: ";
        cin >> arr[i].grade.math;

        // Third grade depends on speciality — union is used here
        if (arr[i].speciality == 1) {
            cout << "Grade in Programming: ";
            cin >> arr[i].extra.programming;
        }
        else if (arr[i].speciality == 2) {
            cout << "Grade in Numeric Methods: ";
            cin >> arr[i].extra.numericMethods;
        }
        else {
            cout << "Grade in Pedagogy: ";
            cin >> arr[i].extra.pedagogy;
        }

        cout << endl;
    }
}

void printTable(const Student* arr, int n)
{
    cout << "\n============================================================================================\n";
    cout << left
        << setw(4) << "No"
        << setw(12) << "Surname"
        << setw(8) << "Course"
        << setw(8) << "Spec"
        << setw(10) << "Physics"
        << setw(10) << "Math"
        << setw(14) << "Programming"
        << setw(14) << "Num.Methods"
        << setw(10) << "Pedagogy"
        << endl;
    cout << "============================================================================================\n";

    for (int i = 0; i < n; i++)
    {
        cout << left
            << setw(4) << i + 1
            << setw(12) << arr[i].surname
            << setw(8) << arr[i].course
            << setw(8) << arr[i].speciality
            << setw(10) << arr[i].grade.physics
            << setw(10) << arr[i].grade.math;

        // print union field depending on speciality
        if (arr[i].speciality == 1) {
            cout << setw(14) << arr[i].extra.programming
                << setw(14) << "-"
                << setw(10) << "-";
        }
        else if (arr[i].speciality == 2) {
            cout << setw(14) << "-"
                << setw(14) << arr[i].extra.numericMethods
                << setw(10) << "-";
        }
        else {
            cout << setw(14) << "-"
                << setw(14) << "-"
                << setw(10) << arr[i].extra.pedagogy;
        }

        cout << endl;
    }
}

void countExcellent(const Student* arr, int n,
    int& phys5, int& math5,
    int& prog5, int& num5, int& ped5)
{
    phys5 = math5 = prog5 = num5 = ped5 = 0;

    for (int i = 0; i < n; i++)
    {
        if (arr[i].grade.physics == 5) phys5++;
        if (arr[i].grade.math == 5) math5++;

        if (arr[i].speciality == 1 && arr[i].extra.programming == 5)
            prog5++;

        if (arr[i].speciality == 2 && arr[i].extra.numericMethods == 5)
            num5++;

        if (arr[i].speciality >= 3 && arr[i].extra.pedagogy == 5)
            ped5++;
    }
}

int countPhysMathFive(const Student* arr, int n)
{
    int count = 0;

    for (int i = 0; i < n; i++)
        if (arr[i].grade.physics == 5 && arr[i].grade.math == 5)
            count++;

    return count;
}
