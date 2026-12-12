class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int max_el=INT_MIN;
        int secondMax=INT_MIN;
        for(auto it:nums){
            if(abs(it)>max_el){
                secondMax=max_el;
                max_el=abs(it);

            }
            else if (abs(it)>secondMax){
                secondMax=abs(it);
            }

        }
       return 1LL * max_el * secondMax * 100000;
    }
};