/*WAP to print Reverse Alphabet Pattern

A B C D E
A B C D
A B C
A B
A
*/

#include<iostream>
using namespace std;

int main()
{
    for(int i = 5; i >= 1; i--)
    {
        for(char ch = 'A'; ch < 'A' + i; ch++)
        {
            cout << ch << " ";
        }
        cout << endl;
    }

    return 0;
}