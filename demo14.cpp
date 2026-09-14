#include <iostream>
using namespace std;
int main()
{

    // bow tie
    int n = 5, c = 2 * n - 2;

    for (int i = 0; i < (2 * n) - 1; i++)
    {
        if (i < n)
        {
            for (int j = 0; j < i; j++)
            {
                cout << "*";
            }
            for (int k = 0; k < c; k++)
            {

                cout << " ";
            }
            for (int l = 0; l < i; l++)
            {
                cout << "*";
            }
            c -= 2;
        }
        else
        {
            
            
        }

        cout << endl;
    }

    return 0;
}
