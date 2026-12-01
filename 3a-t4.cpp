#include <iostream>
#include <sstream>
#include <string>
using namespace std;

bool readInteger(int& value) {
    string token;
    while (cin >> token) {
        istringstream input(token);
        char extra;
        if ((input >> value) && !(input >> extra)) {
            return true;
        }
        cout << "Invalid input. Enter an integer: ";
    }
    return false;
}

int main() {
    int k, number;
    long long i = 1;
    long long sum_k = 0;

    cout << "Enter the amount of integers to sum: ";
    if (!readInteger(k)) {
        return 1;
    }

    if (k > 0) {
        do {
            cout << "Enter integer nr. " << i << ": ";
            if (!readInteger(number)) {
                return 1;
            }
            sum_k += number;
            i++;
        } while (i <= k);
    }

    cout << "The total sum of " << k
         << " integers is: " << sum_k << endl;
    return 0;
}
