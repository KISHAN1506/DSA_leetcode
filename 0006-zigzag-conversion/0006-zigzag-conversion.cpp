class Solution {
public:
    string convert(string s, int numRows) {
        if(numRows == 1){
            return s;
        }

        string res = "";
        int n = s.length();
        for(int i = 0;i<numRows;i++){
            int inc = 2*(numRows - 1);
            for(int j = i;j<n;j += inc){
                res += s[j];
                if(i > 0 && i < numRows-1 && j+inc-(2*i)<n){
                    res += s[j+inc-(2*i)];
                }
            }
        }

        return res;
    }
};