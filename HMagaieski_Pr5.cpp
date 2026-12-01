#include <iostream>
using namespace std;

int getValidatedInt(int minVal, int maxVal); //For menu choices and counts
double getValidatedScore(double minVal, double maxVal); //For individual scores
void inputScores(double scores[], int &count, int maxSize); //To read scores into the array
void displayScores(double scores[], int count); //To display all scores
void computeStats(double scores[], int count, double &total, double &average, 
    double &minVal, double &maxVal); //To compute the statistics
int linearSearch(double scores[], int count, double target); //To search for a value
void sortScores(double scores[], int count); //To sort the array in ascending order (bubble or selection sort)
void writeReportToFile(string fileName, string studentName, double scores[], int count, double total, 
    double average, double minVal, double maxVal); //Writes a full report (statistics + all scores) to an output file
void displayFooter(); //Displays the footer


int main()
{
    string studentName;
    double scoresArray[50], userInputDouble;
    int userInputInt;

    cout << endl;

    cout << "Welcome to the Student Scores Array Manager\n";

    cout << endl;

    cout << "Enter your name: ";
    getline(cin, studentName);

    cout << endl;

    while(true)
    {
        cout << "----------------- Main Menu -----------------\n";

        cout << "1. Enter Scores\n" 
        << "2. Display Scores\n" 
        << "3. Show Statistics (and optional file report)\n"
        << "4. Search for a Score\n"
        << "5. Sort Scores (ascending)\n"
        << "Q. Exit\n";

        cout << endl;

        userInputInt = getValidatedInt(1, 5);

        userInputDouble = getValidatedScore(1, 50);
        
        cout << endl;
    }

    return 0;
}

int getValidatedInt(int minVal, int maxVal)
{
    int input;

    cout << "Enter you choice: ";

    do
    {
        cin >> input;

        cout << endl;

        if (input < minVal || input > maxVal)
        {
            cout << "Invalid menu choice. Please enter 1-5 or Q: ";
        }

    } while (input < minVal || input > maxVal);

    return input;
}

double getValidatedScore(double minVal, double maxVal)
{
    double input;

    cout << "How many scores do you want to enter (1 - 50)?\n";

    do
    {
        cout << "Enter count: ";
        cin >> input;

        if (input < minVal || input > maxVal)
        {
            cout << "\nInvalid value. Please enter a value between 1 and 50.";
        }

        cout << endl;

    } while (input < minVal || input > maxVal);

    return input;
}