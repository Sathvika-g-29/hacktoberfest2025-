class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        int s = strs.size();
        int n = strs[0].size();
        string k;
         int c=0;
        for(int j=0;j<n;j++){
        for(int i=0;i<s;i++){
            if(strs[i][j]==strs[0][j]){
                c++;
            }
            else{
                break;
            }
        }
           k.push_back(strs[0][c]);
        }
        return k;
        }
};
