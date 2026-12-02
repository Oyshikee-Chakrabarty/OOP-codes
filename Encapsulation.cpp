#include <iostream>
using namespace std;

class Student {
private:
    int studentID;
    string name;
    float marks;

public:
    void setDetails(int id, string n, float m) {
        studentID = id;
        name = n;

        if (m >= 0 && m <= 100)
            marks = m;
        else
            marks = 0;
    }

    void updateMarks(float m) {
        if (m >= 0 && m <= 100) {
            marks = m;
            cout << "Marks updated successfully!" << endl;
        }
        else {
            cout << "Invalid marks!" << endl;
        }
    }

    void displayDetails() {
        cout << "Student ID: " << studentID << endl;
        cout << "Name: " << name << endl;
        cout << "Marks: " << marks << endl;
    }
};

int main() {
    Student s1;

    s1.setDetails(101, "Rahim", 85.5);

    s1.displayDetails();

    s1.updateMarks(92);

    cout << "\nUpdated Student Information:" << endl;
    s1.displayDetails();

    return 0;
}