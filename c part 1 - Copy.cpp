#include <iostream>
using namespace std;

int main()
{
    int marks[5] = {70, 80, 65, 90, 85};

    int sum = 0;
    double average;

    for(int i = 0; i < 5; i++)
    {
        cout << "Marks: " << marks[i] << endl;
        sum = sum + marks[i];
    }

    average = sum / 5.0;

    cout << "Total Marks: " << sum << endl;
    cout << "Average: " << average << endl;

    return 0;
}
