#include <iostream>
using namespace std;
void print3(int n)
{
for(int i=1;i<=n;i++) //for every row printing 1 to the row number.
{for(int j=1;j<=i;j++){
    cout<<" "<<j;
    
}
 cout<<endl;
}    
}
int main()
{
    int n;
    cout<<"Enter thr value of n:";
    cin>>n;
    
    print3(n);
}