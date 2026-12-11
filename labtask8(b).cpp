#include <iostream>
using namespace std;
int main()
{
    int sal[6];
    cout<<"Enter Salaries for Employee 1: "<<endl;
    cin>>sal[0];
    cout<<"Enter Salaries for Employee 2: "<<endl;
    cin>>sal[1];
    cout<<"Enter Salaries for Employee 3: "<<endl;
    cin>>sal[2];
    cout<<"Enter Salaries for Employee 4: "<<endl;
    cin>>sal[3];
    cout<<"Enter Salaries for Employee 5: "<<endl;
    cin>>sal[4];
    cout<<"Enter Salaries for Employee 6: "<<endl;
    cin>>sal[5];

    cout<<"\nSalaries for the 6 Employees are: "<<endl;
    cout<<sal[0]<<endl;
    cout<<sal[1]<<endl;
    cout<<sal[2]<<endl;
    cout<<sal[3]<<endl;
    cout<<sal[4]<<endl;
    cout<<sal[5]<<endl;

    return 0;
}