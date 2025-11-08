#include <iostream>
using namespace std;

int getSales(string divisionName);
void findHighest(int salesNE, int salesSE, int salesNW, int salesSW);

int main() {
    int salesNE, salesSE, salesNW, salesSW;
    
    salesNE = getSales("Northeast");
    salesSE = getSales("Southeast");
    salesNW = getSales("Northwest");
    salesSW = getSales("Southwest");
    
    findHighest(salesNE, salesSE, salesNW, salesSW);

    return 0;
}

int getSales(string divisionName) {
    int sales;
    
    cout << "Enter the sales for the " << divisionName << " division for this quarter: ";
    
    while (true) {
        cin >> sales;
        if (sales >= 0) {
            break;  
        } else {
            cout << "Sales cannot be negative. Please enter a valid sales figure for the " << divisionName << " division: ";
        }
    }

    return sales;
}

void findHighest(int salesNE, int salesSE, int salesNW, int salesSW) {
    int highestSales = salesNE;
    string highestDivision = "Northeast";

    if (salesSE > highestSales) {
        highestSales = salesSE;
        highestDivision = "Southeast";
    }
    if (salesNW > highestSales) {
        highestSales = salesNW;
        highestDivision = "Northwest";
    }
    if (salesSW > highestSales) {
        highestSales = salesSW;
        highestDivision = "Southwest";
    }

    cout << "The division with the highest sales is the " << highestDivision
         << " division with sales of $" << highestSales << endl;
}
