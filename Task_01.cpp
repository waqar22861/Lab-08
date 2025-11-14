#include <iostream>
using namespace std;

// Task-01:
struct Student {
    string name;
    int roll;
    float gpa;
};

int main() {
    Student s;

    cout << "Enter name roll gpa:";
    cin >> s.name >> s.roll >> s.gpa ;

    cout << s.name << " " << s.roll << " " << s.gpa;

    return 0;
}
