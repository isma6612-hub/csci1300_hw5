#include <iostream>
#include <string>
using namespace std;


int totalGold(int donations[], int size) {
    int total = 0;
    
    for (int i = 0; i < size; i++) {
        total += donations[i];
    }

    return total;
}


int main () {


    int donations[100];
    int numDon;

    cout << "Enter the number of gold donations: ";
    cin >> numDon;

    for (int i = 0; i < numDon; i++) {
        cout << "Enter gold donation " << i + 1 << ": ";
        cin >> donations[i];
    }

    int total = totalGold(donations, numDon);
    int vaultGoal = 42500;
    int surplus = total - vaultGoal;

    cout << "--- Vault Funding ---" << endl;
    cout << "Total gold donated: " << total << endl;
    cout << "Vault goal: " << vaultGoal << endl;

    if (total >= vaultGoal) {
        cout << "The Vault is fully funded! Surplus: " << surplus << endl;
    } else {
        cout << "The Vault still needs " << -1 * surplus << " more gold." << endl;
    }


}