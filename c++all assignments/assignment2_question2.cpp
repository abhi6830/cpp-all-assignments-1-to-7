/*Q.
Write a C++ program to find the largest element in an array.*/


#include<iostream>
using namespace std;

int main()
{
    int arr[5] = {1,2,3,4,5};
    int sum = 0;

    for(int i = 0; i < 5; i++)
    {
        sum = sum + arr[i];
    }

    cout << "Sum = " << sum;

    return 0;
}