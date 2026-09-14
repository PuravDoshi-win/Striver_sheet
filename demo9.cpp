#include <iostream>  
using namespace std;
int main()
{
    // abcde--abcd--abc--ab--a
    int n = 5;

    for (int i = 1; i <= n; i++)
    {
        for(char j='A';j<='A'+(n-i);j++)
        {
            cout<<j;
        }
        cout << endl;
    }
    return 0;
}