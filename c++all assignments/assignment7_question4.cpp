/*Q.4. WAP to print Hollow Square Pattern. Take integer value n from user. If n = 4, then it
should print the pattern as follows :
* * * *
*     *
*     *
* * * * */

#include<iostream>
using namespace std;

class HollowSquare
{
    int n;

public:

    // Accept value from user
    void input()
    {
        cout<<"Enter value of n: ";
        cin>>n;
    }

    // Print hollow square pattern
    void pattern()
    {
        for(int i=1; i<=n; i++)
        {
            for(int j=1; j<=n; j++)
            {
                if(i==1 || i==n || j==1 || j==n)
                    cout<<"* ";
                else
                    cout<<"  ";
            }
            cout<<endl;
        }
    }
};

int main()
{
    HollowSquare h;

    h.input();
    h.pattern();

    return 0;
}