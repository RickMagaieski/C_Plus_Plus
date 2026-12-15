#include <iostream>
#include <cmath>
using namespace std;

int main()
{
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