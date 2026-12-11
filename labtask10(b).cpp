#include <iostream>
using namespace std;
int main()
{
    int sal[6] = {10000, 13000, 16000, 19000, 21000, 24000};
    for (int i=0; i<=5; i++)
    {
        cout<<"Employee "<<i+1<<" salary is: "<<sal[i]<<endl;
    }
    
    return 0;
}