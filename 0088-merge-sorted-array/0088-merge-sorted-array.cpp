class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        int posi = nums1.size() - 1; 

        int i = m-1; 
        int j = n-1; 
        while(i >= 0 && j>=0){
            if(nums1[i]>= nums2[j]){
                nums1[posi] = nums1[i];
                posi--; 
                i--; 
            }
            
            else{
                nums1[posi] = nums2[j];
                posi--;
                j--; 
            }
        }

        while(i >= 0){
            nums1[posi] = nums1[i];
            posi--; 
            i--;
        }

        while(j>=0){
            nums1[posi] = nums2[j];
            posi--;
            j--; 
        }

    }
};