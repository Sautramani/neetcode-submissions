class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        int n= nums.size();
        vector<int>ans(2*n);
        for(int i=0;i<n;i++)
        {
            ans[i]=nums[i];
            ans[n+i]=nums[i];
            
            //nums.push_back(nums[i]);

            
        }
        return ans;
        
    }
};