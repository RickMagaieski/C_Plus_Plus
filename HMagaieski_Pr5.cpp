#include <iostream>
#include <iomanip>
#include <fstream>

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
    string studentName, documentName;
    double scoresArray[50], totalAmount = 0.00, averageAmount = 0.00, minValue = 0.00, maxValue = 0.00;
    int userInput, scoresAmount = 0;

    cout << setprecision(2) << fixed << showpoint;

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

        userInput = getValidatedInt(1, 5);

        switch(userInput)
        {
            case 1:
            {  
                inputScores(scoresArray, scoresAmount, 50);

                cout << endl;

                break;
            }
            case 2:
            {
                displayScores(scoresArray, scoresAmount); 

                cout << endl;

                break;
            }

            case 3:
            {
                computeStats(scoresArray, scoresAmount, totalAmount, averageAmount, minValue, maxValue);

                cout << endl;

                writeReportToFile(documentName, studentName, scoresArray, scoresAmount, totalAmount, 
                    averageAmount, minValue, maxValue);
                
                cout << endl;

                break;
            }
        }
    }

    return 0;
}

int getValidatedInt(int minVal, int maxVal)
{
    int input;

    if (maxVal == 5)
    {
        cout << "Enter your choice: ";

    }
    else
    {
        cout << "\nHow many scores do you want to enter (1 - 50)?\n";
        cout << "Enter count: ";

    }

    do
    {
        cin >> input;

        if (input < minVal || input > maxVal)
        {
            if (maxVal == 5)
            {
                cout << "\nInvalid menu choice. Please enter 1-5 or Q: ";
            }
            else
            {
                cout << "\nInvalid value. Please enter a value between 1 and 50.\n";
                cout << "Enter count: ";
            }
        }

    } while (input < minVal || input > maxVal);

    return input;
}

double getValidatedScore(double minVal, double maxVal)
{
    double input;

    do
    {
        cin >> input;

        if (input < minVal || input > maxVal)
        {
            cout << "Invalid score. Please enter a value between 0 and 100.\n";
        }

    } while (input < minVal || input > maxVal);

    return input;
}

void inputScores(double scores[], int &count, int maxSize)
{
    double inputScore;

    count = getValidatedInt(1, maxSize);

    cout << endl;

    for (int counter = 0; counter < count; counter++)
    {
        cout << "Enter score #" << counter + 1 << " (0 - 100): ";

        inputScore = getValidatedScore(0, 100);

        scores[counter] = inputScore;
    }
}

void displayScores(double scores[], int count)
{
    cout << endl;

    cout << "Scores: \n";

    for (int counter = 0; counter < count; counter++)
    {
        cout << scores[counter] << " ";
    }

    cout << endl;
}

void computeStats(double scores[], int count, double &total, double &average, double &minVal, double &maxVal)
{
    total = 0.00;

    cout << endl;

    for (int counter = 0; counter < count; counter++)
    {
        total += scores[counter];

        if (counter == 0)
        {
            minVal = scores[counter];
            maxVal = scores[counter];
        }

        if (scores[counter] > maxVal)
        {
            maxVal = scores[counter];
        }
        if (scores[counter] < minVal)
        {
            minVal = scores[counter];
        }
    }

    if (count == 0) 
    {
        average = 0;
    }    
    
    else
    {
        average = total / count;
    }

    cout << "Statistics:\n" 
    << "Count: " << count << endl
    << "Total: " << total << endl
    << "Average: " << average << endl
    << "Min: " << minVal << endl
    << "Max: " << maxVal << endl;
}

void writeReportToFile(string fileName, string studentName, double scores[], int count, 
    double total, double average, double minVal, double maxVal)
    {
        char userInput;
        ofstream outFile;

        cout << "Would you like to write a report to a file? (Y/N): ";
        cin >> userInput;

        if (userInput == 'Y' || userInput == 'y')
        {
            cout << "Enter output file name (e.g., scores_report.txt): ";
            cin >> fileName;

            outFile.open(fileName);

            if (!outFile)
            {
                cout << "Error opening file.\n";
                return;
            }

            else
            {
                outFile << fixed << setprecision(2) << showpoint;

                outFile << "Student's Name: "<< studentName << endl;

                outFile << endl;

                outFile << "Statistics: " << endl // fix formatation, in both places.
                << "Count: " << count << endl
                << "Total: " << total << endl
                << "Average: " << average << endl
                << "Min: " << minVal << endl
                << "Max: " << maxVal << endl;

                outFile << "\nScores:\n";

                for (int counter = 0; counter < count; counter++)
                {
                    outFile << scores[counter] << " ";
                }
                
                outFile.close();

                cout << "\nReport written to \"" << fileName << "\"." << endl;
            }
        }

        else if (userInput != 'N' && userInput != 'n')
        {
            cout << "Not Recognized Command.";
        }
        
        else
        {
            cout << "Exiting to Menu.\n";
        }
    }
