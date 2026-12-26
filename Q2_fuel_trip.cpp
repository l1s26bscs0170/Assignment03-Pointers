//
///*
// * Name       : Bilal Khalid
// * Reg No     : L1S26BSCS0170
// * Assignment : 03 - Pointers
// * Question   : Q2 - Fuel Trip Planner
// */
//
//#include <iostream>
//using namespace std;
//
//// Calculates fuel litres and refuelling stops
//void tripPlan(int distance, int mileage, int tank,
//    int* litres, int* stops)
//{
//    *litres = (distance + mileage - 1) / mileage;
//
//    *stops = (*litres - 1) / tank;
//}
//
//// Calculates total fuel cost
//int tripCost(const int* litres, int price)
//{
//    return *litres * price;
//}
//
//int main()
//{
//    int distance, mileage, tank, price;
//    int litres, stops;
//
//    cout << "Enter distance, mileage, tank size and fuel price: ";
//    cin >> distance >> mileage >> tank >> price;
//
//    // Check that all inputs are positive
//    if (distance <= 0 || mileage <= 0 ||
//        tank <= 0 || price <= 0)
//    {
//        cout << "Invalid input!";
//        return 0;
//    }
//
//    // One-way trip
//    tripPlan(distance, mileage, tank, &litres, &stops);
//
//    cout << "One way" << endl;
//    cout << "Litres needed: " << litres << endl;
//    cout << "Refuel stops: " << stops << endl;
//    cout << "Fuel cost: " << tripCost(&litres, price) << endl;
//
//    // Round trip: twice the original distance
//    tripPlan(distance * 2, mileage, tank, &litres, &stops);
//
//    cout << "Round trip" << endl;
//    cout << "Litres needed: " << litres << endl;
//    cout << "Refuel stops: " << stops << endl;
//    cout << "Fuel cost: " << tripCost(&litres, price) << endl;
//
//    return 0;
//}
