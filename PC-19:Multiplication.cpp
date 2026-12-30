#include <iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter the value of n:";
    cin>>n;
    int multiply;
    
    for(int i=1;i<=10;i++){
        multiply=i*n;
        cout<<n<<"x"<<i<<"="<<multiply<<endl;
    }
    
    return 0;
}

/*
Output:

Enter the value of n:4
4x1=4
4x2=8
4x3=12
4x4=16
4x5=20
4x6=24
4x7=28
4x8=32
4x9=36
4x10=40

*/
