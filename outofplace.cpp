#include <bits/stdc++.h>
using namespace std;

int main() {

	// Read in the array size (n) and create the original and sorted arrays,
	// as well as the difference variable
	int n;
	cin >> n;
	int og[n];
	int sorted[n];
	int diff = 0;

	// Take in the values of the array as input,
	// and place them in both original and sorted
	for (int i = 0; i < n; i++) {
		cin >> og[i];
		sorted[i] = og[i];
	}

	// Actually sort the "sorted" array
	sort(sorted, sorted + n);

	// Count the number of differences in the arrays
	for (int i = 0; i < n; i++) {
		if (og[i] != sorted[i]) { diff++; }
	}

	// Print 0 if there are no differences (no swaps) or
	// diff - 1 if there are differences
	cout << max(0, diff - 1);

	return 0;
}