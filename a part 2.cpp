#include <iostream>
using namespace std;

int main()
{
    int prices[4];

    prices[0] = 250;
    prices[1] = 90;
    prices[2] = 1200;
    prices[3] = 475;

    cout << "These are prices" << endl;

    for(int i = 0; i < 4; i++)
    {
        cout << prices[i] << endl;
    }

    return 0;
}
