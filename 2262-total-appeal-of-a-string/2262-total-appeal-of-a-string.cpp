class Solution {
public:
typedef long long ll;
    long long appealSum(string s) {
        int n = s.length();
        vector<int> lastView(26,-1);

        ll result = 0;
        for(int i = 0;i<n;i++){
            int ch = s[i] - 'a';

            int leftStart = i - lastView[ch]; // for initial it becomes "i+1"
            int rightEnd = n-i;

            result += 1LL * leftStart * rightEnd;

            lastView[ch] = i;
        }
        return result;
    }
};