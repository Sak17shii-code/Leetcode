class Solution {
public:
    int subarraysDivByK(vector<int>& nums, int k) {
        unordered_map < int, int > f;
        int n = nums.size();
        int sum = 0;
        int res = 0;
        f[0] = 1;
        for (int i = 0; i < n; i++){
            sum = sum + nums[i];
            int remain = sum % k;
            if( remain < 0){
                remain = remain + k;
            }
            res = res + f[remain];
            f[remain]++;

        }
     
            return res;
           


        }


        
    
};