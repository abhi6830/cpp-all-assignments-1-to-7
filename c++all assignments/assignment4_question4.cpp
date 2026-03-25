/*Q.4. Simple Calculator Using Class
Create a class Calculator.
Data Members
 num1
 num2
Member Functions
 add()
 subtract()
 multiply()
 divide()
 square()
Requirements
 Take input from user.
 Perform all operations using class functions.*/

#include<iostream>
using namespace std;

class Calculator
{
    int num1, num2;

public:

    void input()
    {
        cout<<"Enter first number: ";
        cin>>num1;

        cout<<"Enter second number: ";
        cin>>num2;
    }

    void add()
    {
        cout<<"Addition = "<<num1 + num2<<endl;
    }

    void subtract()
    {
        cout<<"Subtraction = "<<num1 - num2<<endl;
    }

    void multiply()
    {
        cout<<"Multiplication = "<<num1 * num2<<endl;
    }

    void divide()
    {
        cout<<"Division = "<<num1 / num2<<endl;
    }

    void square()
    {
        cout<<"Square of num1 = "<<num1 * num1<<endl;
        cout<<"Square of num2 = "<<num2 * num2<<endl;
    }
};

int main()
{
    Calculator c;

    c.input();
    c.add();
    c.subtract();
    c.multiply();
    c.divide();
    c.square();

    return 0;
}