// Task-04:

#include <iostream>
#include <string>
using namespace std;

struct Student {
    string name;
    int roll;
    float gpa;
};

int main() {
    Student s1, s2;

    cout << "Enter details of Student 1:\n";
    cout << "Name: ";
    cin >> s1.name;
    cout << "Roll: ";
    cin >> s1.roll;
    cout << "GPA: ";
    cin >> s1.gpa;

    cout << "\nEnter details of Student 2:\n";
    cout << "Name: ";
    cin >> s2.name;
    cout << "Roll: ";
    cin >> s2.roll;
    cout << "GPA: ";
    cin >> s2.gpa;

    cout << "\n--- GPA Comparison ---\n";

    if (s1.gpa > s2.gpa) {
        cout << s1.name << " has higher GPA." << endl;
    } 
    else if (s2.gpa > s1.gpa) {
        cout << s2.name << " has higher GPA." << endl;
    } 
    else {
        cout << "Both students have equal GPA." << endl;
    }

    return 0;
}

