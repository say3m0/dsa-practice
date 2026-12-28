class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> difference(n + 1, 0);

        // Step 1: Record existing bulbs' coverage
        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                int start = max(0, i - lights[i]);
                int end = min(n - 1, i + lights[i]);

                difference[start]++;
                difference[end + 1]--;
            }
        }

        // Step 2: Calculate prefix sum
        for (int i = 1; i < n; i++) {
            difference[i] += difference[i - 1];
        }

        // Step 3: Place additional bulbs using Greedy
        int additionalBulbs = 0;
        int i = 0;

        while (i < n) {
            if (difference[i] > 0) {
                i++;
            } else {
                additionalBulbs++;
                i += 3;
            }
        }
        return additionalBulbs;
    }
};