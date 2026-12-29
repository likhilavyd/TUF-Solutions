class Solution {
public:
    vector<vector<int>> primeFactors(vector<int>& queries) {
        vector<vector<int>> sol;

        for (int i : queries) {
            sol.push_back(factors(i));
        }

        return sol;
    }

private:
    vector<int> factors(int n) {
        vector<int> ans;

        for (int i = 2; i <= n / i; i++) {
            while (n % i == 0) {
                ans.push_back(i);
                n /= i;
            }
        }

        if (n > 1) {
            ans.push_back(n);
        }

        return ans;
    }
};