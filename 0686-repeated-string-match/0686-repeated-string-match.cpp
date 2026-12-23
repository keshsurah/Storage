
class Solution {
public:
    int repeatedStringMatch(string a, string b) {
        int n = a.size(), m = b.size();

        // Build LPS array for b
        vector<int> lps(m, 0);

        for (int i = 1, len = 0; i < m;) {
            if (b[i] == b[len]) {
                lps[i++] = ++len;
            }
            else if (len > 0) {
                len = lps[len - 1];
            }
            else {
                lps[i++] = 0;
            }
        }

        // Search b in repeated a without building it
        int i = 0, j = 0;

        while (i < n + m - 1) {
            if (a[i % n] == b[j]) {
                i++;
                j++;

                if (j == m)
                    return (i + n - 1) / n;
            }
            else if (j > 0) {
                j = lps[j - 1];
            }
            else {
                i++;
            }
        }

        return -1;
    }
};

