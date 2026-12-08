class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        using ll = long long;
        ll prefixSum = 0;
        ll suffixSum = accumulate(nums.begin(), nums.end(), 0LL);
      
        int resultIndex = 0;
        ll minDifference = suffixSum;  
        for (int i = 0; i < n; ++i) {
            prefixSum += nums[i];
            suffixSum -= nums[i];
          
            ll leftAverage = prefixSum / (i + 1);
            ll rightAverage = (n - i - 1 == 0) ? 0 : suffixSum / (n - i - 1);
          
            ll currentDifference = abs(leftAverage - rightAverage);
          
            if (currentDifference < minDifference) {
                resultIndex = i;
                minDifference = currentDifference;
            }
        }
      
        return resultIndex;
    }
};
