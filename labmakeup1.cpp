#include <iostream>
using namespace std;

int add(int, int);

int main()

{
    int num1, num2;

    cout<<"Enter first number: ";
    cin>>num1;
    
    cout<<"Enter second number: ";
    cin>>num2;

   add(num1, num2);

    return 0;
}

int add(int a, int b)
{
    int sum=a+b;

    cout<<"Sum = "<<sum;
}
