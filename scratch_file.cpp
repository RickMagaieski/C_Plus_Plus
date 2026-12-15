#include <iostream>
#include <cmath>
using namespace std;

int main()
{
<<<<<<< HEAD
    int userInput = 0;

    cout << "1. Square Root\n2. Cube Root\n";
    cout << "Type your choice: ";
    cin >> userInput;
    
    if (userInput != 1 || userInput != 2)
    {
        cout << "Invalid number. You must type 1 or 2!";
    }

    else
    {
        switch(userInput)
        {
            case 1:
            {
                int root = 0;

                cout << "Type a number: ";
                cin >> root;

                cout << sqrt(root);
                break;
            }
            case 2:
            {
                int cube = 0;

                cout << "Type a number: ";
                cin >> cube;
                
                cout << cbrt(cube);
                break;
            }
        }

        return 0;
    }
}
=======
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

>>>>>>> 76d3719950ec07b68a9a373572a5c66ddd31e7ec
