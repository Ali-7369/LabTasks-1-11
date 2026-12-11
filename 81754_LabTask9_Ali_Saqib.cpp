#include <iostream>
using namespace std;

int add(int, int);
int sub(int, int);
int mult(int, int);
int divi(int, int);
int pow(int, int);

int main()

{
    int num1, num2, ch;

    cout<<"---CALCULATOR---"<<endl;

    cout<<"Enter first number: ";
    cin>>num1;
    
    cout<<"Enter second number(power value if option is 5): ";
    cin>>num2;

   
    cout<<"\n1. Addition"<<endl;
    cout<<"2. Subtraction"<<endl;
    cout<<"3. Multiplication"<<endl;
    cout<<"4. Division"<<endl;
    cout<<"5. Power"<<endl;
    cout<<"\nEnter your choice: ";
    cin>>ch;
    cout<<endl;

        switch (ch)
        {
            case 1:
            {
                add(num1, num2);
            }
            break;

            case 2:
            {
                sub(num1, num2);
            }
            break;

            case 3:
            {
                mult(num1, num2);
            }
            break;

            case 4:
            {
                if (num2 == 0)
                {
                    cout<<"Cannot be divided by zero"<<endl;
                    return 0;
                }
                else
                {
                divi(num1, num2);
                }
            }
            break;

            case 5:
            {
                pow(num1, num2);
            }
            break;

            default:
            cout<<"Invalid Choice."<<endl;

        }
    return 0;
    }

        int add(int a, int b)
        {
            int sum=a+b;

            cout<<"Sum = "<<sum<<endl;
            cout<<"Ali Saqib"<<endl;
            return sum;
        }

        int sub(int a, int b)
        {
            int min=a-b;

            cout<<"Subtraction = "<<min<<endl;
            cout<<"Ali Saqib"<<endl;
            return min;
        }

        int mult(int a, int b)
        {
            int mul=a*b;

            cout<<"Multiplication = "<<mul<<endl;
            cout<<"Ali Saqib"<<endl;
            return mul;
        }

        int divi(int a, int b)
        {
            int div=a/b;

            cout<<"Division = "<<div<<endl;
            cout<<"Ali Saqib"<<endl;
            return div;
        }

        int pow(int a, int b)
        {
            int sum;
            sum=a;
            for (int i = 1; i<b; i++)
            {
                sum=sum*a;
            }
            cout<<"\nThe result is: "<<sum<<endl;
            cout<<"Ali Saqib"<<endl;
            return sum;
            
        }