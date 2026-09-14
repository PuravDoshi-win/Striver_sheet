#include <iostream>
using namespace std;
int sum_n(int n,int s)
{
    if (n >= 1)
    {
     s=s+n;
     sum_n(n-1,s);  
    }
    else
    {
        return s;
    }
    
}
int main()
{
    static int n,sum=0;
    cin >> n;
    cout<<sum_n(n,sum);
    return 0;
}