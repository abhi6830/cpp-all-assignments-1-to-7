/*Q.2. Find Second Largest Number
Given N numbers, find the second largest number.
Input:
5
10 4 8 20 15
Output:
15
*/

#include<iostream>
using namespace std;

int main()
{
    int n, arr[100];
    int largest, second;

    cout<<"Enter number of elements: ";
    cin>>n;

    cout<<"Enter numbers:\n";
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }

    largest = second = arr[0];

    for(int i=0;i<n;i++)
    {
        if(arr[i] > largest)
        {
            second = largest;
            largest = arr[i];
        }
        else if(arr[i] > second && arr[i] != largest)
        {
            second = arr[i];
        }
    }

    cout<<"Second Largest = "<<second;

    return 0;
}