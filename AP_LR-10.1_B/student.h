#pragma once
#include <string>
#include <iostream>
#include <iomanip>
using namespace std;

struct Student {
    std::string surname;
    int course;
    int speciality;

    struct Grades {
        int physics;
        int math;
    } grade;

    union ExtraGrades {
        int programming;
        int numericMethods;
        int pedagogy;
    } extra;
};

// Functions
void inputStudents(Student* arr, int n);
void printTable(const Student* arr, int n);
void countExcellent(const Student* arr, int n,
    int& phys5, int& math5,
    int& prog5, int& num5, int& ped5);

int countPhysMathFive(const Student* arr, int n);
