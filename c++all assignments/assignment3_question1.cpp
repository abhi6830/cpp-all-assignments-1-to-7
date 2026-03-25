/*Create a class Employee:

Data Members:
empId
name
salary
static int totalEmployees
Global variable string companyName

Requirements:
Constructor should initialize values
Each time object is created → increment totalEmployees
Function display()
Static function showTotalEmployees()

Create 5 employee objects in main and display:
All employee details
Total employees created
Display company name in display function*/

#include<iostream>
using namespace std;

string companyName = "ABC";   // global variable

class Employee
{
public:
    int empId;
    string name;
    int salary;
    static int totalEmployees;

    Employee(int id, string n, int s)
    {
        empId = id;
        name = n;
        salary = s;
        totalEmployees++;
    }

    void display()
    {
        cout<<"ID = "<<empId<<endl;
        cout<<"Name = "<<name<<endl;
        cout<<"Salary = "<<salary<<endl;
        cout<<"Company = "<<companyName<<endl;
        cout<<endl;
    }

    static void showTotalEmployees()
    {
        cout<<"Total Employees = "<<totalEmployees<<endl;
    }
};

int Employee::totalEmployees = 0;

int main()
{
    Employee e1(1,"A",20000);
    Employee e2(2,"B",22000);
    Employee e3(3,"C",25000);
    Employee e4(4,"D",24000);
    Employee e5(5,"E",26000);

    e1.display();
    e2.display();
    e3.display();
    e4.display();
    e5.display();

    Employee::showTotalEmployees();

    return 0;
}
