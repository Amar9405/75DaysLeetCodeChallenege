class Solution {
public:
    int numSubarraysWithSum(vector<int>& nums, int goal) {

        int n=nums.size();

        unordered_map<int,int> mpp;

        mpp[0]=1;


        int prefix_sum=0;

        int cnt=0;


        for(int i=0; i<n; i++){

            prefix_sum+=nums[i];

            int rem=prefix_sum-goal;

            if(mpp.find(rem) != mpp.end()){
                cnt+=mpp[rem];
            }


            mpp[prefix_sum]++;



        }

        return cnt;






        
    }
};