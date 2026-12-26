//
///*
// * Name       : Bilal Khalid
// * Reg No     : L1S26BSCS0170
// * Assignment : 03 - Pointers
// * Question   : Q3 - Array Toolkit
// */
//
//#include <iostream>
//using namespace std;
//
//// Read numbers using arr[i]
//void readArray(int arr[], int n)
//{
//    for (int i = 0; i < n; i++)
//    {
//        cin >> arr[i];
//    }
//}
//
//// Print numbers using a moving pointer
//void printArray(const int* arr, int n)
//{
//    const int* p = arr;
//
//    for (int i = 0; i < n; i++)
//    {
//        cout << *p << " ";
//        p++;
//    }
//}
//
//// Swap low and high if low is greater
//void orderRange(int* low, int* high)
//{
//    if (*low > *high)
//    {
//        int temp = *low;
//        *low = *high;
//        *high = temp;
//    }
//}
//
//// Count numbers within the given range
//int countInRange(const int* arr, int n, int low, int high)
//{
//    int count = 0;
//
//    for (int i = 0; i < n; i++)
//    {
//        if (*(arr + i) >= low && *(arr + i) <= high)
//        {
//            count++;
//        }
//    }
//
//    return count;
//}
//
//// Find the last occurrence of a value
//const int* findLast(const int* arr, int n, int value)
//{
//    for (int i = n - 1; i >= 0; i--)
//    {
//        if (*(arr + i) == value)
//        {
//            return arr + i;
//        }
//    }
//
//    return nullptr;
//}
//
//// Rotate array one position to the left
//void rotateLeft(int* arr, int n)
//{
//    int first = *arr;
//
//    for (int* p = arr; p < arr + n - 1; p++)
//    {
//        *p = *(p + 1);
//    }
//
//    *(arr + n - 1) = first;
//}
//
//int main()
//{
//    int arr[20];
//    int n, low, high, value;
//
//    cout << "Enter size: ";
//    cin >> n;
//
//    if (n < 1 || n > 20)
//    {
//        cout << "Invalid size!";
//        return 0;
//    }
//
//    cout << "Enter the numbers: ";
//    readArray(arr, n);
//
//    cout << "Enter range: ";
//    cin >> low >> high;
//
//    cout << "Enter value to find: ";
//    cin >> value;
//
//    cout << "Array: ";
//    printArray(arr, n);
//    cout << endl;
//
//    orderRange(&low, &high);
//
//    int count = countInRange(arr, n, low, high);
//
//    cout << "In range " << low << " to " << high << ": "
//        << count << endl;
//
//    const int* found = findLast(arr, n, value);
//
//    if (found != nullptr)
//    {
//        cout << "Last " << value << " at position "
//            << (found - arr) + 1 << endl;
//    }
//    else
//    {
//        cout << value << " not found" << endl;
//    }
//
//    rotateLeft(arr, n);
//
//    cout << "Rotated: ";
//    printArray(arr, n);
//
//    return 0;
//}
