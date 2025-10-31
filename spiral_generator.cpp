// 🌀 Hacktoberfest 2025 Exclusive Code 🌀
// Project: Digital Spiral Generator
// Description: Generates a spiral pattern inside a 2D matrix.

#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n = 9; // Size of spiral (odd number looks best)
    vector<vector<int>> a(n, vector<int>(n, 0));

    int val = 1, top = 0, left = 0, right = n - 1, bottom = n - 1;

    while (val <= n * n) {
        for (int i = left; i <= right; i++) a[top][i] = val++;
        top++;
        for (int i = top; i <= bottom; i++) a[i][right] = val++;
        right--;
        for (int i = right; i >= left; i--) a[bottom][i] = val++;
        bottom--;
        for (int i = bottom; i >= top; i--) a[i][left] = val++;
        left++;
    }

    cout << "🌀 Hacktoberfest 2025 - Digital Spiral 🌀\n\n";
    for (auto &row : a) {
        for (auto x : row)
            cout << (x < 10 ? "  " : " ") << x;
        cout << "\n";
    }
    return 0;
}
