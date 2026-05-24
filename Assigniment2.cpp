#include<iostream>
using namespace std;

// Function to calculate and display results
void studentResult()
{
    string name;
    float mark1, mark2, mark3;
    float total, average;

    // Input student name
    cout << "Enter student name: ";
    cin >> name;

    // Input marks
    cout << "Enter marks for Subject 1: ";
    cin >> mark1;

    cout << "Enter marks for Subject 2: ";
    cin >> mark2;

    cout << "Enter marks for Subject 3: ";
    cin >> mark3;

    // Calculate total
    total = mark1 + mark2 + mark3;

    // Calculate average
    average = total / 3;

    // Display results
    cout << "\n--- Student Result ---" << endl;
    cout << "Name: " << name << endl;
    cout << "Total Marks: " << total << endl;
    cout << "Average: " << average << endl;

    // Check pass or fail
    if (average >= 50)
    {
        cout << "Status: Passed" << endl;
    }
    else
    {
        cout << "Status: Failed" << endl;
    }

    cout << "----------------------\n" << endl;
}

int main()
{
    int numberOfStudents;

    // Ask how many students to enter
    cout << "Enter number of students: ";
    cin >> numberOfStudents;

    // Loop for multiple students
    for (int i = 1; i <= numberOfStudents; i++)
    {
        cout << "\nStudent " << i << endl;

        // Call function
        studentResult();
    }

    return 0;
} 

