
#include <iostream>
using namespace std;

class Student
{
    char name[50];
    int rollno;
    int m1, m2, m3;
    int total;

public:
    // Constructor
    Student()
    {
        cout << "Enter student name: ";
        cin >> name;

        cout << "Enter roll number: ";
        cin >> rollno;

        cout << "Enter marks in three subjects: ";
        cin >> m1 >> m2 >> m3;
    }

    // Method to calculate total
    void calculate()
    {
        total = m1 + m2 + m3;
    }

    // Method to display details
    void display()
    {
        cout << "\n--- Student Performance Report ---";
        cout << "\nName: " << name;
        cout << "\nRoll Number: " << rollno;
        cout << "\nMarks in Subject 1: " << m1;
        cout << "\nMarks in Subject 2: " << m2;
        cout << "\nMarks in Subject 3: " << m3;
        cout << "\nTotal Marks: " << total;
    }
};

int main()
{
    Student s;

    s.calculate();
    s.display();

    return 0;
}
