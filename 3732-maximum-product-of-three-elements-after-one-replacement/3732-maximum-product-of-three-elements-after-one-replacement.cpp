class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(),nums.end());
         int n=nums.size();
        
       
        long long first = 1LL * 100000 * nums[0] * nums[1];
        long long second = 1LL * 100000 * nums[n-2] * nums[n-1];
        long long third = 1LL * -100000 * nums[0] * nums[n-1];

        return max({first, second, third});
        
    }
};  