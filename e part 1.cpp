#include <iostream>
using namespace std;

int main()
{
    int physicsMarks[4];

    physicsMarks[0] = 70;
    physicsMarks[1] = 80;
    physicsMarks[2] = 75;
    physicsMarks[3] = 90;

    int chemMarks[] = {65, 85, 70, 95};

    cout << "Physics Marks:" << endl;

    for(int i = 0; i < 4; i++)
    {
        cout << physicsMarks[i] << endl;
    }

    cout << "Chemistry Marks:" << endl;

    for(int i = 0; i < 4; i++)
    {
        cout << chemMarks[i] << endl;
    }

    physicsMarks[1] = 95;
    chemMarks[2] = 88;

    cout << "\nUpdated Physics Marks:" << endl;

    for(int i = 0; i < 4; i++)
    {
        cout << physicsMarks[i] << endl;
    }

    int* p = chemMarks;

    cout << "\nUpdated Chemistry Marks using Pointer:" << endl;

    for(int i = 0; i < 4; i++)
    {
        cout << *(p+i) << endl;
    }

    return 0;
}
