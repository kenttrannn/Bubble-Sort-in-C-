// Author: Kent Tran
// CECS 325-02 Prog 3
// Due Date: 3/5/2026
//
// I certify that this program is my own original work. I did not copy any part of this program from
// any other source including inappropriate AI use. I did not share this program with anyone. I
// further certify that I typed each and every line of code in this program.

#include <iostream>
#include <fstream>
#include <vector>

using namespace std;

void bubble(vector<int> v)
{
    int n = v.size();
    cout << "Starting vector bubble sort with " << n << " items" << endl;

    for (int i = 0; i < n - 1; i++)
    {
        for (int j = 0; j < n - i; j++)
        {
            if (v[j] > v[j + 1])
            {
                int temp = v[j];
                v[j] = v[j + 1];
                v[j + 1] = temp;
            }
        }
    }

    cout << "Ending bubble sort" << endl;
}

int main(int argc, char* argv[])
{
    if (argc != 3)
    {
        cerr << "Error: Usage: mysort inputfile outputfile" << endl;
        return 1;
    }

    ifstream inFile(argv[1]);
    if (!inFile)
    {
        cerr << "Error: Could not open input file: " << argv[1] << endl;
        return 1;
    }

    vector<int> numbers;
    int num;
    while (inFile >> num)
    {
        numbers.push_back(num);
    }
    inFile.close();

    bubble(numbers);

    ofstream outFile(argv[2]);
    if(!outFile)
    {
        cerr << "Error: Could not open output file: " << argv[2] << endl;
        return 1;
    }

    for (int i = 0; i < (int)numbers.size(); i++)
    {
        outFile << numbers[i] << "\n";
    }
    outFile.close();

    return 0;
}