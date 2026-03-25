/*Q. Write a student class and use it in your program. Store the data of 10 students and display the data according to their roll numbers, dates of birth, and total marks.

Implement concepts such as : 
-Classes and Objects
-Constructors
-Parameterized constructors*/


#include <iostream>
using namespace std;

class Student {
private:
    int rollNo;
    string name;
    string dob;
    int totalMarks;

public:
    // Parameterized Constructor
    Student(int r, string n, string d, int m) {
        rollNo = r;
        name = n;
        dob = d;
        totalMarks = m;
    }

    // Function to display student data
    void display() {
        cout << "Roll No: " << rollNo << endl;
        cout << "Name: " << name << endl;
        cout << "Date of Birth: " << dob << endl;
        cout << "Total Marks: " << totalMarks << endl;
        cout << "------------------------" << endl;
    }
};

int main() {

    Student s[10] = {
        Student(1,"Amit","12-05-2004",450),
        Student(2,"Rahul","10-03-2004",430),
        Student(3,"Sneha","22-07-2003",470),
        Student(4,"Priya","14-11-2004",410),
        Student(5,"Rohan","05-01-2003",420),
        Student(6,"Neha","30-09-2004",460),
        Student(7,"Karan","18-02-2003",440),
        Student(8,"Pooja","09-12-2004",455),
        Student(9,"Vikas","27-06-2003",435),
        Student(10,"Anjali","03-08-2004",465)
    };

    cout<<"Student Details\n";
    cout<<"====================\n";

    for(int i=0;i<10;i++) {
        s[i].display();
    }

    return 0;
}