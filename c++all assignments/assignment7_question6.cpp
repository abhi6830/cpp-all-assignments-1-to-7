/*Q.6. Create a menu driven program for Shopping Cart System. Create class Item with data
members itemId, itemName, price. Use vector to store items.
Menu options:
1. Add Item
2. Display Items
3. Calculate Total Bill
4. Exit
Throw exception if price is invalid or negative value*/

#include<iostream>
#include<vector>
using namespace std;

class Item
{
public:
    int itemId;
    string itemName;
    float price;
};

int main()
{
    vector<Item> cart;
    int choice;

    do
    {
        cout<<"\n1. Add Item\n";
        cout<<"2. Display Items\n";
        cout<<"3. Calculate Total Bill\n";
        cout<<"4. Exit\n";
        cout<<"Enter choice: ";
        cin>>choice;

        if(choice == 1)
        {
            Item it;
            try
            {
                cout<<"Enter Item ID: ";
                cin>>it.itemId;

                cout<<"Enter Item Name: ";
                cin>>it.itemName;

                cout<<"Enter Price: ";
                cin>>it.price;

                if(it.price < 0)
                {
                    throw "Invalid price! Price cannot be negative.";
                }

                cart.push_back(it);
            }
            catch(const char* msg)
            {
                cout<<msg<<endl;
            }
        }

        else if(choice == 2)
        {
            for(auto i : cart)
            {
                cout<<"ID: "<<i.itemId
                    <<" Name: "<<i.itemName
                    <<" Price: "<<i.price<<endl;
            }
        }

        else if(choice == 3)
        {
            float total = 0;
            for(auto i : cart)
            {
                total += i.price;
            }
            cout<<"Total Bill = "<<total<<endl;
        }

    }while(choice != 4);

    return 0;
}