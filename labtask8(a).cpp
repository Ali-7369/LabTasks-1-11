#include <iostream>
using namespace std;
int main()
{
    int sal[6];
    cout<<"Enter Salaries for 6 Employees: ";
    for (int i=0; i<=5; i++)
    {
        cin>>sal[i];
    }
    cout<<endl;

    cout<<"Salaries for the Employees are: "<<endl;
    for (int i=0; i<=5; i++)
    {
        cout<<"Employee "<<i+1<<": "<<sal[i]<<endl;
    }
    return 0;
}