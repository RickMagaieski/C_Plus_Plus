#include <iostream>
using namespace std;

int main()
{
    int array[5] = {2, 3, 5, 9, 10}, first, last, 
    middle, userInput, position;
    bool found = false;

    last = 5 - 1;
    first = 0;

    cout << "Type a number: ";
    cin >> userInput;
    
    while (first <= last)
    {
        middle = (first + last) / 2;

        if (array[middle] == userInput)
        {
            position = middle;
            found = true;
            break;
        }
        else if (array[middle] > userInput)
        {
            last = middle - 1;
        }
        else
        {
            first = middle + 1;
        }
    }

    if (!found)
    {
        cout << "The number " << userInput << " wasn't found in the array.";
    }

    else
    {
        cout << "The number " << userInput << " is at index number " << position;
    }

    return 0;
}