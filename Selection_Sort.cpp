#include <iostream>
using namespace std;

int main()
{
    int array[5] = {2, 6, 1, 7, 9}, maxVal, firstIndex, temp = 0, index = 0;

    for (int counter = 0; counter < 5; counter++)
    {
        if (counter == 0)
        {
            firstIndex = 0;
        }

        maxVal = array[firstIndex];
        index = firstIndex;

        for (int counter1 = firstIndex + 1; counter1 < 5; counter1++)
        {
            if (array[counter1] > maxVal)
            {
                maxVal = array[counter1];
                index = counter1;
            }
        }

        temp = array[firstIndex];
        array[firstIndex] = maxVal;
        array[index] = temp;

        firstIndex++;
    }

    return 0;
}