#include <iostream>
using namespace std;

int main()
{
    int array[5] = {10, 4, 9, 7, 2};
    int minIndex = 0;

    for (int counter = 1; counter < 5; counter++)
    {   
        if (array[counter] < array[minIndex])
        {
            minIndex = array[counter];
        }

        
    }

    return 0;
}