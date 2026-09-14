#include <iostream>
using namespace std;
int main()
{

    // space diamond  A2Z-19
    int n = 5, m;

    for (int i = 0; i < n; i++)
    {

        for (int j = 0; j < n - i; j++)
        {
            cout << "*";
        }
        for (int k = 0; k < 2 * i; k++)
        {

            cout << " ";
        }
        for (int l = 0; l < n - i; l++)
        {
            cout << "*";
        }

        cout << endl;
    }
    for (int i = 1; i <=n; i++)
    {
        int space=n*2-2*i;
        
        for (int j = 1; j <=i ;j++)
        {
            cout << "*";
        }
        for (int k = 0; k <space; k++)//
        {

            cout << " ";
        }
        for (int l = 1; l<=i; l++)
        {
            cout << "*";
        }

        cout << endl;
        space-=2*i;    }

    return 0;
}
