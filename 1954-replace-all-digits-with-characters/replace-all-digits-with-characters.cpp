class Solution {
public:
    string replaceDigits(string s) {
        int n =s.size();
        string new_s = "";
        for(int i =0; i<n ;i++){
            if(i%2 == 0){
                new_s += s[i];
            }
            else{
               new_s += s[i-1] + (s[i] - '0');
            }
        }

        return new_s;
    }
};