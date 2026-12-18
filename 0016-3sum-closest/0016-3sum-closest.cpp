class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) {
        sort(nums.begin(),nums.end()); 
        int n = nums.size();
        int diff = INT_MAX; 
        int closestsum = 0; 

        for(int i = 0; i<n; i++){
            int left = i+1; 
            int right = n - 1; 

            while(left < right){
                int sum = nums[i] + nums[left] + nums[right];
                int currdiff = abs(sum-target);

                if(abs(target - sum)< diff){
                    diff = abs(target-sum);
                    closestsum = sum; 
                } 

                if(sum == target){
                    return sum; 
                }

                else if(sum < target){
                    left ++;
                }

                else{
                    right--; 
                }
            }
        }
        return closestsum; 
    }
};