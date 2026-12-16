class Solution {
public:
    int pivotIndex(vector<int>& nums) {

        int n=nums.size();


        int leftsum=0;

        for(int num : nums){
            leftsum+=num;
        }

        int right_sum=0;

        for(int i=0; i<n; i++){

            leftsum-=nums[i];

            if(leftsum==right_sum){
                return i;
            }

            right_sum+=nums[i];

        }


        return -1;

 
        
    }
};