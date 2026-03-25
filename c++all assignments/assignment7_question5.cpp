/*Q.5. Create a menu driven program for Student Record System. Use map to store rollNo and
name.
Menu options:

1. Add Record
2. Display Records
3. Save to File
4. Exit*/

#include<iostream>
#include<map>
#include<fstream>
using namespace std;

class StudentRecord
{
    map<int,string> student;

public:

    // 1. Add Record
    void addRecord()
    {
        int roll;
        string name;

        cout<<"Enter Roll No: ";
        cin>>roll;
        cout<<"Enter Name: ";
        cin>>name;

        student[roll] = name;
    }

    // 2. Display Records
    void displayRecords()
    {
        for(auto s : student)
        {
            cout<<"Roll No: "<<s.first<<"  Name: "<<s.second<<endl;
        }
    }

    // 3. Save to File
    void saveToFile()
    {
        ofstream file("student.txt");

        for(auto s : student)
        {
            file<<s.first<<" "<<s.second<<endl;
        }

        file.close();
        cout<<"Records saved to file.\n";
    }
};

int main()
{
    StudentRecord sr;
    int choice;

    do
    {
        cout<<"\n1. Add Record\n";
        cout<<"2. Display Records\n";
        cout<<"3. Save to File\n";
        cout<<"4. Exit\n";
        cout<<"Enter choice: ";
        cin>>choice;

        switch(choice)
        {
            case 1: sr.addRecord(); break;
            case 2: sr.displayRecords(); break;
            case 3: sr.saveToFile(); break;
            case 4: cout<<"Exiting..."; break;
            default: cout<<"Invalid choice";
        }

    }while(choice != 4);

    return 0;
}