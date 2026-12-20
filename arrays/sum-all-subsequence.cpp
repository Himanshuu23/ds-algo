#include <bits/stdc++.h>
using namespace std;

/*
for each element we have choice - take it or don't take it: total elements = n, a[i] fixed as included, remaining elements n - 1 each have two choices. so total subsequences including a[i] = 2 ^ n - 1. so sum = a[i] * (2^(n-1))
*/

int main() {
    int n; cin >> n;
    vector<int> v(n);
    for (int i = 0; i < n; i++) {
        cin >> v[i];
    }
    long long sum = 0;
    for (int i = 0; i < n; i++) {
        sum += v[i] * (1LL << (n - 1));
    }

    cout << sum << '\n';
    return 0;
}
