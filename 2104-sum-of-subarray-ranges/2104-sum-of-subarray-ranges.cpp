class Solution {
public:
    typedef long long ll;
    long long subArrayRanges(vector<int>& nums) {
        ll sum = 0;

        int n = nums.size();
        for(int i = 0;i<n;i++){
            ll maxVal = nums[i];
            ll minVal = nums[i];
            for(int j = i;j<n;j++){
                maxVal = max(maxVal,1LL*nums[j]);
                minVal = min(minVal,1LL*nums[j]);

                sum += maxVal-minVal;
            }
        }
        return sum;
    }
};