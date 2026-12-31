class Solution {
public:
    string shiftingLetters(string s, vector<vector<int>>& shifts) {
        int n = s.size();
        // Difference array of size n + 1 to avoid out-of-bounds at end + 1
        vector<int> diff(n + 1, 0);

        // Step 1: Record all range shifts in O(1) each
        for (const auto& shift : shifts) {
            int start = shift[0];
            int end = shift[1];
            int direction = shift[2];

            // 1 = forward (+1), 0 = backward (-1)
            int val;
            if (direction == 1) {
                val = 1;
            } else {
                val = -1;
            }

            diff[start] += val;
            diff[end + 1] -= val;
        }

        // Step 2: Apply prefix sum and update the string in-place
        int currentShift = 0;
        for (int i = 0; i < n; i++) {
            currentShift += diff[i];

            // Handle negative modulo safely in C++ so result is in [0, 25]
            int netShift = (currentShift % 26 + 26) % 26;

            // Shift character and wrap around 'a'-'z'
            s[i] = 'a' + (s[i] - 'a' + netShift) % 26;
        }

        return s;
    }
};