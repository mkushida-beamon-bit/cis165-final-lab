/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/

#include <iostream>
#include <fstream>
#include <iomanip>
#include <string>

using namespace std;

const int MAX_SIZE = 5;

int main(void)
{
    string names[MAX_SIZE];
    string tempName;
    int ids[MAX_SIZE];
    int tempID;
    double gpas[MAX_SIZE];
    double tempGPA;
    int minidx;

    ifstream infile;
    ofstream outfile;

    infile.open("student.txt");

    if (!infile)
    {
        cout << "Error opening student.txt" << endl;
        return 1;
    }

    for (int i = 0; i < MAX_SIZE; i++)
    {
        infile >> names[i] >> ids[i] >> gpas[i];
    }

    infile.close();

    for (int i = 0; i < MAX_SIZE; i++)
    {
        minidx = i;

        for (int j = i; j < MAX_SIZE; j++)
        {
            if (names[j] < names[minidx])
            {
                minidx = j;
            }
        }

        tempName = names[minidx];
        tempID = ids[minidx];
        tempGPA = gpas[minidx];

        names[minidx] = names[i];
        ids[minidx] = ids[i];
        gpas[minidx] = gpas[i];

        names[i] = tempName;
        ids[i] = tempID;
        gpas[i] = tempGPA;
    }

    outfile.open("sorted_student.txt");

    if (!outfile)
    {
        cout << "Error opening sorted_student.txt" << endl;
        return 1;
    }

    outfile << left << setw(12) << "Name"
            << setw(12) << "ID"
            << setw(8) << "GPA" << endl;

    for (int i = 0; i < MAX_SIZE; i++)
    {
        outfile << left << setw(12) << names[i]
                << setw(12) << ids[i]
                << fixed << setprecision(2)
                << setw(8) << gpas[i] << endl;
    }

    outfile.close();

    cout << "Student records sorted successfully!" << endl;

    return 0;
}

