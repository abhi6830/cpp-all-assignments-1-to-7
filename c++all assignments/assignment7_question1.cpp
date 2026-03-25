/*Q.1. Accept 10 array elements from user. Sort the array in ascending order. Display sorted
array.
Create class SortArray. And use functions for
1. taking input from user
2. sorting array
3. display that sorted array*/

#include<iostream>
using namespace std;

class SortArray
{
    int arr[10];

public:

    // 1. Function to take input
    void input()
    {
        cout<<"Enter 10 elements:\n";
        for(int i=0;i<10;i++)
        {
            cin>>arr[i];
        }
    }

    // 2. Function to sort array
    void sortArray()
    {
        int temp;

        for(int i=0;i<10;i++)
        {
            for(int j=i+1;j<10;j++)
            {
                if(arr[i] > arr[j])
                {
                    temp = arr[i];
                    arr[i] = arr[j];
                    arr[j] = temp;
                }
            }
        }
    }

    // 3. Function to display array
    void display()
    {
        cout<<"Sorted Array:\n";
        for(int i=0;i<10;i++)
        {
            cout<<arr[i]<<" ";
        }
    }
};

int main()
{
    SortArray s;

    s.input();
    s.sortArray();
    s.display();

    return 0;
}