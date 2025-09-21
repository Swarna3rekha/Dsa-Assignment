#include <iostream>
using namespace std;

// profit or loss
int main() {
    float costPricePerDozen, sellingPricePerDozen;
    float costPerBanana, sellingPerBanana;
    int quantity = 25;
    float totalCost, totalSelling, profitOrLoss;

    // Input from user
    cout << "Enter the cost price per dozen bananas: Rs ";
    cin >> costPricePerDozen;

    cout << "Enter the selling price per dozen bananas: Rs ";
    cin >> sellingPricePerDozen;

    // Calculate per banana price
    costPerBanana = costPricePerDozen / 12;
    sellingPerBanana = sellingPricePerDozen / 12;

    // Calculate total cost and selling price for 25 bananas
    totalCost = costPerBanana * quantity;
    totalSelling = sellingPerBanana * quantity;

    // Calculate profit or loss
    profitOrLoss = totalSelling - totalCost;

    // Output result
    if (profitOrLoss > 0) {
        cout << "Profit earned on selling 25 bananas: Rs " << profitOrLoss << endl;
    } else if (profitOrLoss < 0) {
        cout << "Loss incurred on selling 25 bananas: Rs " << -profitOrLoss << endl;
    } else {
        cout << "No profit, no loss on selling 25 bananas." << endl;
    }

    return 0;
}