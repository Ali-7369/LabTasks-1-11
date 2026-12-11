#include <iostream>
using namespace std;

int sub(int, int);

int main()

{
    int num1, num2;

    cout<<"Enter first number: ";
    cin>>num1;
    
    cout<<"Enter second number: ";
    cin>>num2;

   sub (num1, num2);

    return 0;
}


int sub(int a, int b)
{
    int sub=a-b;

    cout<<"Subtraction = "<<sub;
}