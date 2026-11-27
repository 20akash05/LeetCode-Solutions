class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
         
        int leprod = 1,riprod = 1,n = nums.size();
        vector<int> answer(n);
        for(int i = 0;i<n;i++)
        {
            answer[i] = leprod;
            leprod *= nums[i];
        }
        for(int i = n-1;i>=0;i--)
        {
            answer[i] *= riprod;
            riprod *= nums[i];
        }
        return answer;
    }
};