#include <iostream>
using namespace std;
int main()
{
    int avg, total;
    int marks[10];
    total=0;
    avg=0;

    for (int i=0; i<=9; i++)
    {
        cout<<"Enter marks for Student "<<i+1<<" : ";
        cin>>marks[i];
    }

    for (int i=0; i<=9; i++)
    {
        total+=marks[i];
        avg=total/10;
    }

    cout<<"-------RESULT-------"<<endl;
    cout<<"The Total marks are: "<<total<<endl;
    cout<<"The Average of all marks are: "<<avg<<endl;

    return 0;
}