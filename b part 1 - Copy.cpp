#include <iostream>
using namespace std;

int main()
{
    int scores[4] = {10, 20, 30, 40};

    scores[1] = 75;
    scores[3] = 99;

    for(int i = 0; i < 4; i++)
    {
        cout << "The value of scores "
             << i << " is " << scores[i] << endl;
    }

    return 0;
}
