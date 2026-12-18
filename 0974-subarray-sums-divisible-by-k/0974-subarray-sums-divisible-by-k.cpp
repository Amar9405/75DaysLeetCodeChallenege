class Solution {
public:
    int subarraysDivByK(vector<int>& nums, int k) {

        int n=nums.size();

        unordered_map<int,int> mpp;

        int cnt=0;

        int prefix_sum=0;

        mpp[0]=1;

        for(int i=0; i<n; i++){

            prefix_sum+=nums[i];

            int remainder=prefix_sum % k;


            // if the remainder become negative we make it positive
            if(remainder < 0) {
                remainder+=k;
            }

            if(mpp.find(remainder) != mpp.end()){

                cnt+=mpp[remainder];
   
            }





            mpp[remainder]++;



        }


        return cnt;













        
    }
};