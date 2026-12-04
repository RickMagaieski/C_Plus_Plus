#include <iostream>
using namespace std;

int main()
{
    int array[6] = {5, 1, 2, 9, 8, 7}, temp = 0;

    for (int counter1 = 0; counter1 < 6; counter1++)
    {
        for (int counter = 0; counter < 6; counter++)
        {
            if (array[counter] > array[counter + 1])
            {
                temp = array[counter];

                array[counter] = array[counter + 1];
                array[counter + 1] = temp;
            }
        }
    }

    for (int counter = 0; counter < 6; counter++)
        cout << array[counter] << " " << endl;

    return 0;
}