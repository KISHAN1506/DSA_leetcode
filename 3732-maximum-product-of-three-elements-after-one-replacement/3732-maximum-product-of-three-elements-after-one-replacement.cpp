class Solution {
public:
typedef long long ll;
    long long maxProduct(vector<int>& nums) {
        ll maxVal = LLONG_MIN;
        ll secMaxVal = LLONG_MIN;

        for(int i = 0;i<nums.size();i++){
            if(abs(nums[i]) > maxVal){
                secMaxVal = maxVal;
                maxVal = abs(nums[i]);
            }else if(abs(nums[i]) > secMaxVal){
                secMaxVal = abs(nums[i]);
            }
        }

        return 1LL*maxVal*secMaxVal*1e5;
    }
};