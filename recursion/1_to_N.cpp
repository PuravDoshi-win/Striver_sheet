#include <iostream>
using namespace std;
void print_n(int n)
{
    if (n >= 1)
    {
        print_n(n - 1);
        cout << n<<endl;
    }
    else
    {
        return;
    }
    
}
int main()
{
    static int n;
    cin >> n;
    print_n(n);
    return 0;
}