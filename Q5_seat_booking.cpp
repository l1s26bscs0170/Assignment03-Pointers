
/*
 * Name       : Bilal Khalid
 * Reg No     : L1S26BSCS0170
 * Assignment : 03 - Pointers
 * Question   : Q5 - Seat Booking
 */

#include <iostream>
#include <fstream>
using namespace std;

// Load seat information from seats.txt
void loadSeats(int* row, int n)
{
    ifstream inFile("seats.txt");

    if (!inFile)
    {
        for (int i = 0; i < n; i++)
        {
            row[i] = 0;
        }
    }
    else
    {
        for (int i = 0; i < n; i++)
        {
            if (!(inFile >> row[i]))
            {
                row[i] = 0;
            }
        }

        inFile.close();
    }
}

// Save seat information using a moving pointer
void saveSeats(const int* row, int n)
{
    ofstream outFile("seats.txt");

    const int* p = row;

    for (int i = 0; i < n; i++)
    {
        outFile << *p << " ";
        p++;
    }

    outFile.close();
}

// Check whether all seats have the same value
bool allSame(const int* first, int count, int value)
{
    for (int i = 0; i < count; i++)
    {
        if (*(first + i) != value)
        {
            return false;
        }
    }

    return true;
}

// Mark seats using a moving pointer
void markSeats(int* first, int count, int value)
{
    int* p = first;

    for (int i = 0; i < count; i++)
    {
        *p = value;
        p++;
    }
}

// Count free seats using pointer offsets
int countFree(const int* row, int n)
{
    int count = 0;

    for (int i = 0; i < n; i++)
    {
        if (*(row + i) == 0)
        {
            count++;
        }
    }

    return count;
}

int main()
{
    const int SIZE = 20;
    int row[SIZE];

    int choice;
    int start, count;

    // Load existing bookings or initialize free seats
    loadSeats(row, SIZE);

    do
    {
        cout << "===== Seat Booking =====" << endl;
        cout << "1. Show seats" << endl;
        cout << "2. Book seats" << endl;
        cout << "3. Cancel seats" << endl;
        cout << "4. Count free seats" << endl;
        cout << "5. Exit" << endl;
        cout << "Enter your choice: ";

        cin >> choice;

        if (choice == 1)
        {
            cout << "Seats: ";

            for (int i = 0; i < SIZE; i++)
            {
                if (row[i] == 1)
                {
                    cout << "X";
                }
                else
                {
                    cout << ".";
                }
            }

            cout << endl;
        }
        else if (choice == 2)
        {
            cout << "Enter first seat and how many: ";
            cin >> start >> count;

            if (count < 1 || start < 1 ||
                start + count - 1 > SIZE)
            {
                cout << "Invalid seats!" << endl;
            }
            else if (!allSame(row + start - 1, count, 0))
            {
                cout << "Seats not available!" << endl;
            }
            else
            {
                markSeats(row + start - 1, count, 1);

                saveSeats(row, SIZE);

                cout << "Booked seats " << start
                    << " to " << start + count - 1
                    << "." << endl;
            }
        }
        else if (choice == 3)
        {
            cout << "Enter first seat and how many: ";
            cin >> start >> count;

            if (count < 1 || start < 1 ||
                start + count - 1 > SIZE)
            {
                cout << "Invalid seats!" << endl;
            }
            else if (!allSame(row + start - 1, count, 1))
            {
                cout << "Those seats are not all booked!" << endl;
            }
            else
            {
                markSeats(row + start - 1, count, 0);

                saveSeats(row, SIZE);

                cout << "Cancelled seats " << start
                    << " to " << start + count - 1
                    << "." << endl;
            }
        }
        else if (choice == 4)
        {
            cout << "Free seats: "
                << countFree(row, SIZE) << endl;
        }
        else if (choice == 5)
        {
            cout << "Goodbye!" << endl;
        }
        else
        {
            cout << "Invalid choice!" << endl;
        }

    } while (choice != 5);

    return 0;
}
