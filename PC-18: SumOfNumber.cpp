#include <iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter the value of n:";
    cin>>n;
    int sum=0;
        
    
    for(int i=1;i<=n;i++)
    {
        sum=sum+i;
        
    }
    cout<<"Sum of number is:"<<sum;
    return 0;
}

//Output:
//Enter the value of n:5
//Sum of number is:15
