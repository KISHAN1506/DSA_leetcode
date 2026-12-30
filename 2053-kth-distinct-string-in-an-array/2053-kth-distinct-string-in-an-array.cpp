class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int> mpp;
        for(auto& it : arr){
            mpp[it]++;
        }

        for(auto& it : mpp){
            cout<<it.first<<" "<<it.second<<endl;
        }

        string ans = "";
        int cnt = 1;
        for(auto& it : arr){
            if(mpp[it] == 1){
                if(cnt == k){
                    return it;
                }
                cnt++;
            }
        }

        return "";
    }
};