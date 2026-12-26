////
///*
// * Name       : Your Full Name
// * Reg No     : L1F24BSCS0081
// * Assignment : 03 - Pointers
// * Question   : Q1 - Score Sorter (Debugging)
// */
//
//#include <iostream>
//using namespace std;
//
//void swapPtr(int* a, int* b);
//void sortThree(int* a, int* b, int* c);
//int sumThree(const int* a, const int* b, const int* c);
//
//int main() {
//    int x, y, z;
//    cout << "Enter three scores: ";
//    cin >> x >> y >> z;
//
//    // FIX 1
//    sortThree(&x, &y, &z);
//
//    cout << "Sorted: " << x << " " << y << " " << z << endl;
//
//    // FIX 2
//    int* top = &z;
//
//    cout << "Highest: " << *top << endl;
//
//    cout << "Total: " << sumThree(&x, &y, &z) << endl;
//    return 0;
//}
//
//void swapPtr(int* a, int* b) {
//
//    // FIX 3
//    int t = *a;
//    *a = *b;
//    *b = t;
//}
//
//void sortThree(int* a, int* b, int* c) {
//
//    // FIX 4
//    if (*a > *b) swapPtr(a, b);
//
//    if (*b > *c) swapPtr(b, c);
//
//    // FIX 5
//    if (*a > *b) swapPtr(a, b);
//}
//
//int sumThree(const int* a, const int* b, const int* c) {
//
//    // FIX 6
//    int total = *a + *b + *c;
//    return total;
//}
