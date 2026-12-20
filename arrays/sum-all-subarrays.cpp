#include <bits/stdc++.h>
using namespace std;

/*
For an array arr of length n, each element arr[i] contributes to multiple subarrays. Specifically, it appears in (i + 1) * (n - i) subarrays. Since choices for {0...i} -> i + 1 options and {i ... n - 1} -> n - i options
i + 1 = number of possible starting positions ending at element a[i]
n - i = number of possible ending positions at eleement a[i]
*/

int main() {
    int n; cin >> n;
    vector<int> arr(n);
    int sum = 0;

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    for (int j = 0; j < n; j++) {
        sum += arr[j] * (j + 1) * (n - j);
    }

    cout << sum << endl;
    return 0;
}
