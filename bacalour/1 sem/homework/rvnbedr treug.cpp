#include <iostream>
using namespace std;

int main()
{
    int n, z = 1, p, i, j;
    cin >> n;

    p = n / 2;

    for(i = 1; i <= (n + 1) / 2; ++i)
    {
        for(j = 1; j <= p; ++j)
        {
            cout << " ";
        }

        for(j = 1; j <= z; ++j)
        {
            cout << "*";
        }

        cout << endl;

        z += 2;
        --p;
    }

    return 0;
}
