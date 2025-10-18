#include <bits/stdc++.h>
using namespace std;

int main() {

    // 1️ Count set bits in a number
    int n = 29; // binary: 11101
    int count = __builtin_popcount(n); // built-in function
    cout << "Set bits in " << n << " = " << count << "\n";

    // Manual method (Brian Kernighan's trick)
    int manualCount = 0, temp = n;
    while (temp) {
        temp &= (temp - 1); // removes the rightmost set bit
        manualCount++;
    }
    cout << "Set bits (manual) = " << manualCount << "\n";

    // 2️ Check, set, clear, toggle ith bit
    int num = 37; // binary: 100101
    int i = 2;    // 0-based indexing from right

    // Check ith bit
    if (num & (1 << i)) cout << "Bit " << i << " is ON\n";
    else cout << "Bit " << i << " is OFF\n";

    // Set ith bit
    num |= (1 << i);
    cout << "After setting bit " << i << ": " << num << "\n";

    // Clear ith bit
    num &= ~(1 << i);
    cout << "After clearing bit " << i << ": " << num << "\n";

    // Toggle ith bit
    num ^= (1 << i);
    cout << "After toggling bit " << i << ": " << num << "\n";

    // 3️ Check if a number is a subset of another
    int A = 13; // binary: 1101
    int B = 5;  // binary: 0101
    if ((B & A) == B) cout << B << " is a subset of " << A << "\n";
    else cout << B << " is NOT a subset of " << A << "\n";

    return 0;
}
