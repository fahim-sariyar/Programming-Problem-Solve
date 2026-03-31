#include <bits/stdc++.h>
using namespace std;

// Function to find lexicographically minimum rotation index
int mnlex(string& s)
{
    int n = s.size(), sz = 2*n;
    int l = 0, j = 1, k = 0;

    while (l + k < sz && j + k < sz)
    {
        int a = ((l + k >= n) ? s[l + k - n] : s[l + k]);
        int b = ((j + k >= n) ? s[j + k - n] : s[j + k]); // FIXED

        if (a == b)
        {
            k++;
        }
        else if (a > b)
        {
            l = l + k + 1;
            if (l == j) l++;
            k = 0;
        }
        else
        {
            j = j + k + 1;
            if (l == j) j++;
            k = 0;
        }
    }

    return min(l, j) % n;
}

// Main to test the function
int main()
{
    string s;
    cin >> s;

    int idx = mnlex(s);
    cout << "Minimum lexicographic rotation index: " << idx << "\n";

    // Show the rotated string
    string result = s.substr(idx) + s.substr(0, idx);
    cout << "Smallest rotation: " << result << "\n";

    return 0;
}
