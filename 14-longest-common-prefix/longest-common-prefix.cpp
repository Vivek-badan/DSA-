class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        if(strs.empty()) return "";
        sort(begin(strs),end(strs));
        string first=strs[0];
        string last=strs[strs.size()-1];
        string ans ="";
        int minlenght = min(first.size(),last.size());

        for(int i=0;i<minlenght;i++){
            if(first[i]!=last[i]) break;

            ans+=first[i];
        }
        return ans;

    }
};