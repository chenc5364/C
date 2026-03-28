#include <bits/stdc++.h>
using namespace std;

int main() {
    // Read entire input (multiple lines) into one string s
    string s, line;
    bool firstLine = true;
    while (getline(cin, line)) {
        if (!firstLine) s += '\n'; // preserve newlines
        firstLine = false;
        s += line;
    }

    int n = (int)s.size();

    // Build letters-only version and position mapping
    string t;                  // only letters, all uppercase
    vector<int> pos;           // pos[k] = index in s of t[k]
    for (int i = 0; i < n; i++) {
        if (isalpha((unsigned char)s[i])) {
            t.push_back(toupper((unsigned char)s[i]));
            pos.push_back(i);
        }
    }

    int L = (int)t.size();
    if (L == 0) {
        // No letters: longest palindrome length is 0 (spec not clear, but safe)
        cout << 0 << "\n";
        return 0;
    }

    int bestLen = 0;
    int bestL = 0, bestR = 0;  // indices in t

    // Helper lambda to try expanding around center (l, r) in t
    auto expand = [&](int l, int r) {
        while (l >= 0 && r < L && t[l] == t[r] && (r - l + 1) <= 2000) {
            int len = r - l + 1;

            if (len > bestLen) {
                bestLen = len;
                bestL = l;
                bestR = r;
            } else if (len == bestLen && bestLen > 0) {
                // Tie: choose the one that appears earlier in original string
                if (pos[l] < pos[bestL]) {
                    bestL = l;
                    bestR = r;
                }
            }

            l--;
            r++;
        }
    };

    // Try all centers
    for (int i = 0; i < L; i++) {
        // Odd-length palindromes centered at i
        expand(i, i);
        // Even-length palindromes centered between i and i+1
        if (i + 1 < L) expand(i, i + 1);
    }

    // Map best palindrome [bestL, bestR] in t back to original string s
    int start = pos[bestL];
    int end = pos[bestR];

    // Output
    cout << bestLen << "\n";
    for (int i = start; i <= end; i++) {
        cout << s[i];
    }
    cout << "\n";

    return 0;
}