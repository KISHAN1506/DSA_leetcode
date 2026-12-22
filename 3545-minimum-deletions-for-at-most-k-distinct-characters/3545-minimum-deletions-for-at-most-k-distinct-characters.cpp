class Solution {
public:
    int minDeletion(string s, int k) {
        int arr[26] = {0};
        for(auto& ch : s){
            arr[ch-'a']++;
        }

        int cnt = 0;
        priority_queue<int,vector<int>,greater<int>> pq;
        for(int i = 0;i<26;i++){
            if(arr[i]){
                cnt++;
                pq.push(arr[i]);
            }
        }

        int ans = 0;
        int val = (cnt - k >= 0) ? cnt - k : 0;
        while(val--){
            ans += pq.top();
            pq.pop();
        }
        return ans;
    }
};