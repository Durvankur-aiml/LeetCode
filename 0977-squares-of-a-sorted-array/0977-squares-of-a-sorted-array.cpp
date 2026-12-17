class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        vector<int> ans(nums.size());
        int posi = nums.size()-1; 

        int i = 0; 
        int j = nums.size()-1; 

        while(i<=j){
            int low = nums[i] * nums[i]; 
            int high = nums[j] * nums[j]; 

            if(low > high){
                ans[posi] = low;
                i++;
                posi--;
            }

            else if(high > low){
                ans[posi] = high;
                j--; 
                posi--;
            }

            else{
                ans[posi] = high; 
                posi--;
                j--; 
            }
        }
        return ans; 
    }
};