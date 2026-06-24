#include <iostream>
#include <string>
using namespace std;


int daysToFund(int startBalance, int dailyDeposit) {
    
    int count = 0;
    
    while (startBalance < 42500) {
        startBalance += dailyDeposit;
        count += 1;
    }

    return count;
}

int main () {

    int startBal;
    int dailyDep;

    cout << "Enter the starting Vault balance: ";
    cin >> startBal;

    cout << "Enter the daily deposit amount: ";
    cin >> dailyDep;

    int days = daysToFund(startBal, dailyDep);

    cout << "--- Vault Savings Plan ---" << endl;

    for (int i = 1; i <= days; i++) {
        startBal += dailyDep;
        cout << "Day " << i << ": deposited " << dailyDep << ", balance now " << startBal << endl;
    }

    cout << "The Vault was funded in " << days << " days!" << endl;

}


