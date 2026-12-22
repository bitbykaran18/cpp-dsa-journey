
#include <iostream>
#include <cmath>
using namespace std;

int main()
{

    char choice;

    do
    {
        double annualDemand, orderingCost;
        double holdingCost;
        double dailyDemand, leadTime;
        double safetyStock, inventoryPosition;

        cout << "\n--- Inventory Calculator ---\n";

        cout << "Annual demand: ";
        cin >> annualDemand;

        cout << "Ordering cost: ";
        cin >> orderingCost;

        cout << "Annual holding cost per unit: ";
        cin >> holdingCost;

        cout << "Daily demand: ";
        cin >> dailyDemand;

        cout << "Lead time in days: ";
        cin >> leadTime;

        cout << "Safety stock: ";
        cin >> safetyStock;

        cout << "Inventory position: ";
        cin >> inventoryPosition;

        if (annualDemand <= 0 ||
            orderingCost <= 0 ||
            holdingCost <= 0 ||
            dailyDemand < 0 ||
            leadTime < 0 ||
            safetyStock < 0)
        {

            cout << "Invalid input.\n";
            return 1;
        }

        double eoq = sqrt(
            (2 * annualDemand * orderingCost) / holdingCost);

        double reorderPoint =
            dailyDemand * leadTime + safetyStock;

        cout << "\nEOQ = " << eoq;
        cout << "\nReorder point = " << reorderPoint;

        if (inventoryPosition <= reorderPoint)
        {
            cout << "\nStatus: Replenishment required";
        }
        else
        {
            cout << "\nStatus: Stock sufficient";
        }

        cout << "\nCheck another product? (y/n): ";
        cin >> choice;

    } while (choice == 'y' || choice == 'Y');

    return 0;
}
