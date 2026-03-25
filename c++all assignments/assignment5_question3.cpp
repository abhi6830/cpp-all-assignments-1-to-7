/*Q.3. Create a menu-driven program.
Menu:
1.Check Balance
2. Deposit Money
3. Withdraw Money
4. Exit*/

#include<iostream>
using namespace std;

int main()
{
    int choice;
    float balance = 1000, amount;

    do
    {
        cout<<"\n--- ATM MENU ---\n";
        cout<<"1. Check Balance\n";
        cout<<"2. Deposit Money\n";
        cout<<"3. Withdraw Money\n";
        cout<<"4. Exit\n";
        cout<<"Enter your choice: ";
        cin>>choice;

        switch(choice)
        {
            case 1:
                cout<<"Balance = "<<balance<<endl;
                break;

            case 2:
                cout<<"Enter amount to deposit: ";
                cin>>amount;
                balance = balance + amount;
                cout<<"Updated Balance = "<<balance<<endl;
                break;

            case 3:
                cout<<"Enter amount to withdraw: ";
                cin>>amount;

                if(amount <= balance)
                {
                    balance = balance - amount;
                    cout<<"Remaining Balance = "<<balance<<endl;
                }
                else
                {
                    cout<<"Insufficient Balance\n";
                }
                break;

            case 4:
                cout<<"Thank You!\n";
                break;

            default:
                cout<<"Invalid Choice\n";
        }

    } while(choice != 4);

    return 0;
}