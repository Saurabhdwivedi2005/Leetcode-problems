
class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size();
        int m = t.size();

        if(n > m) return false;

        vector<int> left(n, -1);
        vector<int> right(n, -1);

        // Prefix matching
        int j = 0;

        for(int i = 0; i < n; i++) {
            while(j < m && s[i] != t[j]) {
                j++;
            }

            if(j == m) break;

            left[i] = j;
            j++;
        }

        // Already a subsequence
        if(left[n-1] != -1) return true;

        // Suffix matching
        j = m - 1;

        for(int i = n-1; i >= 0; i--) {
            while(j >= 0 && s[i] != t[j]) {
                j--;
            }

            if(j < 0) break;

            right[i] = j;
            j--;
        }

        // Try replacing each character
        for(int i = 0; i < n; i++) {

            int before = (i == 0) ? -1 : left[i-1];
            int after = (i == n-1) ? m : right[i+1];

            bool prefixOK = (i == 0 || left[i-1] != -1);
            bool suffixOK = (i == n-1 || right[i+1] != -1);

            if(prefixOK && suffixOK && before + 1 < after) {
                return true;
            }
        }

        return false;
    }
};
