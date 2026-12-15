#include <iostream>
#include <fstream>
#include <iomanip>
using namespace std;

int main()
{
    ifstream fileName;
    ofstream writeFile;
    int num, sum = 0, count = 0;
    double average = 0.00;

    fileName.open("file.txt");

    if (!fileName)
    {
        cout << "The file didn't opened.";
    }

    else
    {
        while (fileName >> num)
        {
            sum += num;
            count++;
        }

        if (count > 0)
        {
            average = static_cast<double>(sum) / count;
        }
        else
        {
            cout << "The file is empty.";
            fileName.close();
        }

        writeFile.open("reports.txt");

        if (!writeFile)
        {
            cout << "Failed to open the file.";
        }

        else
        {
            writeFile << setprecision(2) << showpoint << fixed;

            writeFile << "Sum: " << sum << endl;
            writeFile << "Count: " << count << endl;
            writeFile << "Average: " << average << endl;

            writeFile.close();
        }
        
    }

    return 0;
}