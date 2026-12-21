/*
    author: Himanshuu23
*/
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

// patience sorting - nlogn
/*
tails[i] stores smallest possible ending element of increasing subsequence of length i + 1
For every element x, lower_bound() finds the first element in tails that is greater than or equal to x
If no such element exists, append x because we can form a longer increasing subsequence. Otherwise, replace that element with x to maintain the smallest possible ending value making it easier to extend the subsequence later.
*/
int lengthOfLIS(vector<int>& v) {
	int n = v.size();
	vector<int> tails;
	for (int x : v) {
		auto it = lower_bound(tails.begin(), tails.end(), x);
		if (it == tails.end()) tails.push_back(x);
		else *it = x;
	}

	return tails.size();
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long t; cin >> t;
    while(t--) {
        int n; cin >> n;
        vector<int>v(n);
        for (int i = 0; i < n; i++) cin >> v[i];
        cout << solve(n, v) << endl;
    }

    return 0;
}
