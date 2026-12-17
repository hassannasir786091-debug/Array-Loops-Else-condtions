#include <iostream>
using namespace std;

int main()
{
    int values[5] = {10, 15, 20, 25, 30};

    cout << "Even numbers are:" << endl;

    for(int i = 0; i < 5; i++)
    {
        if(values[i] % 2 == 0)
        {
            cout << values[i] << endl;
        }
    }

    return 0;
}
