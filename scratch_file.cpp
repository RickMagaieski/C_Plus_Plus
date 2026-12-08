#include <iostream>
using namespace std;

int main()
{
    int array[5] = {4, 1, 7, 2, 10}, minVal, minIndex, temp;

    for (int start = 0; start < 5; start++)
    {
        minVal = array[start];
        minIndex = start;

        for (int index = start + 1; index < 5; index++)
        {
            if (array[index] < minVal)
            {
                minVal = array[index];
                minIndex = index;
            }
        }

        temp = array[minIndex];
        array[minIndex] = array[start];
        array[start] = temp;
    }

    cout << "Here are the sorted numbers: ";

    for (int counter = 0; counter < 5; counter++)
    {
        cout << array[counter] << " ";
    }

    return 0;
}

