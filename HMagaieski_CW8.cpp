/*
* Class: CMSC140 CRN 20808
* Instructor: Mr. Huseyin Aygun
* Project: Classwork 8
* Description: Sorts student scores and calculates their statistics.
* Due Date: 12/14/2026
* I pledge that I have completed the programming assignment independently.
* I have not copied the code from a student or any source.
* I have not given my code to any student.
* Print your Name here: Henrique Magaieski
*/

#include <iostream>
#include <iomanip>
using namespace std;

void displayArray(int array[], int size);
void selectionSort(int array[], int size);
int findMax(int array[], int size);
int findMin(int array[], int size);
double findAvg(int array[], int size);

int main()
{
    int const SIZE = 50;
    int userArray[SIZE], userInput, scoresInput;

    cout << setprecision(2) << fixed << showpoint;

    cout << endl;

    do
    {
        cout << "How many scores do you want to enter? ";
        cin >> userInput;
        
        cout << endl;
        
        if (userInput > 0 && userInput <= 50)
        {
            for (int counter = 0; counter < userInput; counter++)
            {
                do 
                {
                    cout << "Enter score #" << (counter + 1) << ": ";
                    cin >> scoresInput;

                    if (scoresInput <= 0)
                    {
                        cout << "\nYou typed an invalid number. Try again!\n";
                    }

                } while(scoresInput <= 0);

                userArray[counter] = scoresInput;
            }
        }

        else
        {
            cout << "You typed an invalid number. Try again!\n";

            cout << endl;
        }

    } while (userInput <= 0 || userInput > 50);

    cout << endl;

    displayArray(userArray, userInput);

    cout << endl;

    selectionSort(userArray, userInput);

    cout << endl;
    cout << endl;

    cout << "Highest score: " << findMax(userArray, userInput);
            
    cout << endl;

    cout << "Lowest score: " << findMin(userArray, userInput);

    cout << endl;
    cout << endl;

    cout << "Average score: " << findAvg(userArray, userInput);

    cout << endl;
    cout << endl;

    return 0;
}

void displayArray(int array[], int size)
{
    cout << "Original order scores are: ";

    for (int counter = 0; counter < size; counter++)
    {
        cout << array[counter] << " ";
    }
}

void selectionSort(int array[], int size)
{
    cout << "Scores ordered high to low: ";

    for (int counter = 0; counter < size - 1; counter++)
    {
        int maxIndex = counter;

        for (int counter2 = counter + 1; counter2 < size; counter2++)
        {
            if (array[counter2] > array[maxIndex])
            {
                maxIndex = counter2;
            }
        }

        int temp = array[counter];
        array[counter] = array[maxIndex];
        array[maxIndex] = temp;
    }

    for (int counter = 0; counter < size; counter++)
    {
        cout << array[counter] << " ";
    }
}

int findMax(int array[], int size)
{
    int max = 0;

    for (int counter = 0; counter < size; counter++)
    {
        if (counter == 0)
        {
            max = array[counter];
        }

        else
        {
            if (array[counter] > max)
            {
                max = array[counter];
            }
        }

    }

    return max;
}

int findMin(int array[], int size)
{
     int min = 0;

    for (int counter = 0; counter < size; counter++)
    {
        if (counter == 0)
        {
            min = array[counter];
        }

        else
        {
            if (array[counter] < min)
            {
                min = array[counter];
            }
        }

    }

    return min;
}

double findAvg(int array[], int size)
{
    double total = 0.00;
    double average = 0.00;

    for (int counter = 0; counter < size; counter++)
    {
        total += array[counter];
    }

    average = total / size;

    return average;
}