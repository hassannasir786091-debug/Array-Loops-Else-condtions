#include <iostream>
using namespace std;

int main()
{
    int heights[4] = {150, 162, 171, 158};

    cout << "Using Array Indexing:" << endl;

    for(int i = 0; i < 4; i++)
    {
        cout << heights[i] << endl;
    }

    int* p = heights;

    cout << "Using Pointer:" << endl;

    for(int i = 0; i < 4; i++)
    {
        cout << *(p+i) << endl;
    }

    return 0;
}
