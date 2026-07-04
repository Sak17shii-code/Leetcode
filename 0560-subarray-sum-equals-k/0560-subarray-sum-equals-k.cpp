class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {

    unordered_map <int,int> f;
    f[0] = 1;
    int sum = 0;
    int res = 0;
    int n = nums.size();

    for(int i = 0; i < n ; i++){
        sum = sum + nums[i];
        int prev = sum - k;
        int freq = f[prev];
        res = res + freq;
        f[sum]++;
    }
    return res;




    }
};
        
    