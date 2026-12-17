class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        vector<int> ans; 
        int i = 0;
        int j = 0;

        while(i<m && j<n){
            if(nums1[i] > nums2[j]){
                ans.push_back(nums2[j]); 
                j++;
            }
            
            else if(nums2[j] == nums1[i]){
                ans.push_back(nums2[j]);
                j++; 
            }

            else{
                ans.push_back(nums1[i]);
                i++;
            }

            int x = i;
            int y = j; 
        }
        
        int x = i;
        int y = j; 

        for(int i = x; i<m ; i++){
            ans.push_back(nums1[i]); 
        }

        for(int j = y; j<n ; j++){
            ans.push_back(nums2[j]); 
        }

        nums1 = ans; 

    }
};