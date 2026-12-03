class Solution {
public:
    void rleAns(int i,int n,string& ans){
        if(i == n+1){
            return;
        }

        string temp = "";
        int cnt = 0;
        for(int i = 0;i<ans.length();i++){
            cnt = 0;
            char ch = ans[i];
            while(i<ans.length() && ch == ans[i]){
                cnt++;i++;
            }
            i--;
            temp += cnt+'0';
            temp += ch;
        }
        ans = temp;
        rleAns(i+1,n,ans);
    }
    string countAndSay(int n) {
        string ans = "1";
        rleAns(2,n,ans);
        return ans;
    }
};