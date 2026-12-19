class Solution {
public:
    bool checkSubarraySum(vector<int>& nums, int k) {

        int n=nums.size();

        unordered_map<int,int> mpp;

        mpp[0]=-1;

        int prefix_sum=0;


        for(int i=0; i<n; i++){

            prefix_sum+=nums[i];

            int remainder=prefix_sum % k;

            if(mpp.find(remainder) !=  mpp.end()){
                //find the index of the frist occurance
                int index=mpp[remainder];

                if(i-index >= 2){
                    return true;
                }
            }else{
               //store only the frist occurance.
                mpp[remainder]=i;

            }

        }


        return false;







        
    }
};