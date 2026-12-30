/*#include <iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter the value of n:";
    cin>>n;
    int factorial=1;
    
    for(int i=1;i<=n;i++)
    {
        factorial=factorial*i;
    }
    cout<<"Factorial of "<<n<<" is:"<<factorial;    
    
    return 0;
}*/


#include <iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter the value of n:";
    cin>>n;
    int factorial=1;
    int i=1;
    
    while(i<=n)
    {
        factorial=factorial*i;
        i++;
    }
    cout<<"Factorial of "<<n<<" is:"<<factorial;    
    return 0;
}

/*
Output:
Enter the value of n:6
Factorial of 6 is:720
*/
