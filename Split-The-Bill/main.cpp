
#include <iostream>
#include <vector>
#include "split.hpp"

using namespace std;

int main()
{
    int choice;

    cout << "=============================\n";
    cout << "      SPLIT THE BILL\n";
    cout << "=============================\n";

    cout << "1. Calculate bill with tip\n";
    cout << "2. Split bill among people\n";

    cout << "\nEnter your choice: ";
    cin >> choice;

    if (choice == 1){
        int64_t subtotal;
        int percent;

        cout << "\nEnter bill amount in cents: ";
        cin >> subtotal;

        cout << "Enter tip percentage: ";
        cin >> percent;

        int64_t final_bill = split::applyTip(subtotal, percent);

        cout << "\nOriginal bill: " << subtotal << " cents";
        cout << "\nFinal bill: " << final_bill << " cents\n";
    }
    else if (choice == 2){
        int64_t total;
        int people;

        cout << "\nEnter total bill in cents: ";
        cin >> total;

        cout << "Enter number of people: ";
        cin >> people;

        vector<int64_t> shares = split::splitEvenly(total, people);

        cout << "\nIndividual shares:\n";

        for (int i = 0; i < people; i++){
            cout << "Person " << i + 1 << ": "
                 << shares[i] << " cents\n";
        }
    }
    else{
        cout << "\nInvalid choice!\n";
    }

    return 0;
}
