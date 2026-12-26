class Solution {
public:
    string largeOddNum(string& s) {
        int n = s.length();
        int start = -1, end = -1;

        for (int i = 0; i < n; i++) {
            if (s[i] != '0') {
                start = i;
                break;
            }
        }

        if (start == -1) return "";

        for (int j = n - 1; j >= start; j--) {
            if ((s[j] - '0') % 2 != 0) {
                end = j;
                break;
            }
        }

        if (end == -1) return "";

        return s.substr(start, end - start + 1);
    }
};