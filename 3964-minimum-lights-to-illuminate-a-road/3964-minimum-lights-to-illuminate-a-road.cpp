class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n + 1, 0);

        // Mark existing bulb coverage
        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                int l = max(0, i - lights[i]);
                int r = min(n - 1, i + lights[i]);

                diff[l]++;
                diff[r + 1]--;
            }
        }

        int active = 0;
        int ans = 0;
        int coveredUntil = -1;

        for (int i = 0; i < n; i++) {
            active += diff[i];

            // Position is dark and not covered by a new bulb
            if (active == 0 && i > coveredUntil) {
                ans++;

                // Place bulb at i + 1 (or n - 1 at boundary)
                int pos = min(n - 1, i + 1);

                coveredUntil = min(n - 1, pos + 1);
            }
        }

        return ans;
    }
};