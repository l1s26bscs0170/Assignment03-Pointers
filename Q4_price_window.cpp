//
///*
// * Name       : Bilal Khalid
// * Reg No     : L1S26BSCS0170
// * Assignment : 03 - Pointers
// * Question   : Q4 - Price Window
// */
//
//#include <iostream>
//#include <fstream>
//using namespace std;
//
//// Calculate the sum using a moving pointer
//int windowSum(const int* start, int len)
//{
//    int sum = 0;
//
//    for (int i = 0; i < len; i++)
//    {
//        sum += *start;
//        start++;
//    }
//
//    return sum;
//}
//
//// Find the highest price using a moving pointer
//const int* highest(const int* first, const int* last)
//{
//    const int* maxPtr = first;
//
//    for (const int* p = first + 1; p <= last; p++)
//    {
//        if (*p > *maxPtr)
//        {
//            maxPtr = p;
//        }
//    }
//
//    return maxPtr;
//}
//
//int main()
//{
//    int prices[60];
//    int w, n = 0;
//
//    ifstream inFile("prices.txt");
//
//    // Check whether prices.txt opened successfully
//    if (!inFile)
//    {
//        cout << "prices.txt not found!";
//        return 0;
//    }
//
//    // Read window size
//    if (!(inFile >> w) || w <= 0)
//    {
//        cout << "Invalid window size!";
//        return 0;
//    }
//
//    // Read daily prices
//    while (n < 60 && inFile >> prices[n])
//    {
//        n++;
//    }
//
//    inFile.close();
//
//    // Check whether enough prices were read
//    if (n < w)
//    {
//        cout << "Not enough prices!";
//        return 0;
//    }
//
//    // Create a fresh output file
//    ofstream outFile("windows.txt");
//
//    int bestTotal = windowSum(prices, w);
//    int bestStart = 0;
//
//    // Calculate every possible window
//    for (int k = 0; k <= n - w; k++)
//    {
//        int total = windowSum(prices + k, w);
//
//        outFile << "Days " << k + 1 << "-"
//            << k + w << ": " << total << endl;
//
//        // Keep the earlier window if totals are equal
//        if (total > bestTotal)
//        {
//            bestTotal = total;
//            bestStart = k;
//        }
//    }
//
//    outFile.close();
//
//    // Find the highest individual price
//    const int* maxPrice = highest(prices, prices + n - 1);
//
//    int highestDay = (maxPrice - prices) + 1;
//
//    // Display results
//    cout << "Days read: " << n << endl;
//    cout << "Window size: " << w << endl;
//
//    cout << "Best window: days "
//        << bestStart + 1 << "-"
//        << bestStart + w
//        << ", total " << bestTotal << endl;
//
//    cout << "Average in best window: "
//        << (double)bestTotal / w << endl;
//
//    cout << "Highest price: "
//        << *maxPrice << " on day "
//        << highestDay << endl;
//
//    return 0;
//}
