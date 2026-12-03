/*
* Programmer: Henrique Magaieski
* Course: CMSC140 - CRN 20808
* Semester: Fall 2026
* Project: Student Scores Array Manager
* Description: Manages, analyzes, sorts, and reports student scores.
* Due Date: 12/07/2026
* I pledge that I have completed the programming assignment independently.
* I have not copied the code from a student or any source.
* I have not given my code to any student.
*/

#include <iostream>
#include <iomanip>
#include <fstream>

using namespace std;

int currentScore = 0;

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
    double scoresArray[50], totalAmount = 0.00, averageAmount = 0.00, minValue = 0.00, maxValue = 0.00, target = 0.00;
    int userInput, scoresAmount = 0, indexValue = 0;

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

        if (userInput == -1)
        {
            break;
        }

        if (scoresAmount == 0 && userInput >= 2 && userInput <= 5)
        {
            cout << "No scores entered yet.\n";
            continue;
        }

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

            case 4:
            {
                cout << "Enter value to search for (0 - 100): ";
                target = getValidatedScore(0, 100);

                indexValue = linearSearch(scoresArray, scoresAmount, target);

                if (indexValue == -1)
                {
                    cout << "Value " << target << " not found in the array.";
                }
                else
                {
                    cout << "Value " << target << " found at index " << indexValue << ".";
                }

                cout << endl;

                break;
            }

            case 5:
            {
                sortScores(scoresArray, scoresAmount);

                cout << "Scores have been sorted in ascending order.\n";

                cout << endl;

                break;
            }
        }
    }

    cout << endl;

    displayFooter();

    return 0;
}

int getValidatedInt(int minVal, int maxVal)
{
    int input;
    string remaining;
    bool valid;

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
        valid = true;

        cin >> input;

        if (!cin)
        {
            cin.clear();
            getline(cin, remaining);

            if (maxVal == 5 &&
                (remaining == "Q" || remaining == "q"))
            {
                return -1;
            }

            valid = false;
        }
        else
        {
            getline(cin, remaining);

            for (int counter = 0; counter < static_cast<int>(remaining.length()); counter++)
            {
                if (remaining[counter] != ' ' &&
                    remaining[counter] != '\t')
                {
                    valid = false;
                }
            }

            if (input < minVal || input > maxVal)
            {
                valid = false;
            }
        }

        if (!valid)
        {
            if (maxVal == 5)
            {
                cout << "Invalid menu choice. Please enter 1-5 or Q: ";
            }
            else
            {
                cout << "Invalid value. Please enter a value between 1 and 50.\n";
                cout << "Enter count: ";
            }
        }

    } while (!valid);

    return input;
}

double getValidatedScore(double minVal, double maxVal)
{
    double input;
    string remaining;
    bool valid;

    do
    {
        valid = true;

        cin >> input;

        if (!cin)
        {
            cin.clear();
            getline(cin, remaining);

            valid = false;
        }
        else
        {
            getline(cin, remaining);

            for (int counter = 0; counter < static_cast<int>(remaining.length()); counter++)
            {
                if (remaining[counter] != ' ' &&
                    remaining[counter] != '\t')
                {
                    valid = false;
                }
            }

            if (input < minVal || input > maxVal)
            {
                valid = false;
            }
        }

        if (!valid)
        {
            cout << "Invalid score. Please enter a value between 0 and 100.\n";

            if (currentScore > 0)
            {
                cout << "Enter score #" << currentScore << " (0 - 100): ";
            }
            else
            {
                cout << "Enter value to search for (0 - 100): ";
            }
        }

    } while (!valid);

    return input;
}

void inputScores(double scores[], int &count, int maxSize)
{
    double inputScore;

    count = getValidatedInt(1, maxSize);

    cout << endl;

    for (int counter = 0; counter < count; counter++)
    {
        currentScore = counter + 1;

        cout << "Enter score #" << counter + 1 << " (0 - 100): ";

        inputScore = getValidatedScore(0, 100);

        scores[counter] = inputScore;
    }

    currentScore = 0;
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
    << left << setw(9) << "Count:" << count << endl
    << left << setw(9) << "Total:" << total << endl
    << left << setw(9) << "Average:" << average << endl
    << left << setw(9) << "Min:" << minVal << endl
    << left << setw(9) << "Max:" << maxVal << endl;
}

void writeReportToFile(string fileName, string studentName, double scores[], int count, 
    double total, double average, double minVal, double maxVal)
    {
        string userInput;
        ofstream outFile;

        do
        {
            cout << "Would you like to write a report to a file? (Y/N): ";
            getline(cin, userInput);

            if (userInput != "Y" && userInput != "y" &&
                userInput != "N" && userInput != "n")
            {
                cout << "Not Recognized Command.\n";
            }

        } while (userInput != "Y" && userInput != "y" &&
                userInput != "N" && userInput != "n");

        if (userInput == "Y" || userInput == "y")
        {
            cout << "Enter output file name (e.g., scores_report.txt): ";
            getline(cin, fileName);

            outFile.open(fileName);

            if (!outFile)
            {
                cout << "Error opening file.\n";
                return;
            }

            else
            {
                outFile << fixed << setprecision(2) << showpoint;

                outFile << "Student Scores Report\nLabel: " << studentName << endl;

                outFile << "----------------------------------------\n";

                outFile << left << setw(9) << "Count:" << count << endl
                << left << setw(9) << "Total:" << total << endl
                << left << setw(9) << "Average:" << average << endl
                << left << setw(9) << "Min:" << minVal << endl
                << left << setw(9) << "Max:" << maxVal << endl;

                outFile << "\nScores:\n";

                for (int counter = 0; counter < count; counter++)
                {
                    outFile << right << setw(2) << counter + 1 << ":"
                    << setw(8) << scores[counter] << endl;
                }
                
                outFile.close();

                cout << "\nReport written to \"" << fileName << "\"." << endl;
            }
        }
        
        else
        {
            cout << "Exiting to Menu.\n";
        }
    }

int linearSearch(double scores[], int count, double target)
{   
    for (int counter = 0; counter < count; counter++)
    {    
        if (target == scores[counter])
        {
            return counter;
        }
    }

    return -1;
}

void sortScores(double scores[], int count)
{
    double temp;

    for (int pass = 0; pass < count - 1; pass++)
    {
        for (int counter = 0; counter < count - 1 - pass; counter++)
        {
            if (scores[counter] > scores[counter + 1])
            {
                temp = scores[counter];
                scores[counter] = scores[counter + 1];
                scores[counter + 1] = temp;
            }
        }
    }
}

void displayFooter()
{
    cout << "Programmer Name: Henrique Magaieski\n" 
    << "Course: CMSC140 - CRN 20808\n" << "Semester: Fall 2026\n"
    << "Project: Student Scores Array Manager\n" << "Due Date: 12/07/2026\n";
}