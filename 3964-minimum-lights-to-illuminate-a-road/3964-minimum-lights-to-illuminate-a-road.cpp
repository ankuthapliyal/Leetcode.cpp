class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diffArray(n, 0);

        for (int i = 0; i < n; i++) {
            if (lights[i]) {
                diffArray[max(0, i - lights[i])]++;
                if (i + lights[i] + 1 < n)
                    diffArray[i + lights[i] + 1]--;
            }
        }

        int count = 0, ans = 0;

        for (int i = 0; i < n; i++) {
            count += diffArray[i];

            if (count == 0) {
                // Place an additional light at i + 1.
                diffArray[i]++;
                if (i + 3 < n)
                    diffArray[i + 3]--;

                ans++;
                count++;
            }
        }

        return ans;
    }
};