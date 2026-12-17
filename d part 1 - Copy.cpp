#include <iostream>
using namespace std;

int main()
{
    int rolls[4] = {101, 102, 103, 104};

    int* p = rolls;

    cout << *p << endl;
    cout << *(p+1) << endl;
    cout << *(p+2) << endl;
    cout << *(p+3) << endl;

    return 0;
}
