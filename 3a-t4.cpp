#include <iostream>
using namespace std;

int main() {
    int k, number;
    int i = 1;
    int sum_k = 0;

    cout << "Enter the amount of integers to sum: ";
    cin >> k;

    if (k > 0) {
        do {
            cout << "Enter integer nr. " << i << ": ";
            cin >> number;

            sum_k += number;
            i++;
        } while (i <= k);
    }

    cout << "The total sum of " << k
         << " integers is: " << sum_k << endl;

    return 0;
}
