class Solution {
public:
    bool isCovered(vector<vector<int>>& ranges, int left, int right) {

        int n=ranges.size();


        vector<int> diff(52,0);

        for(int i=0; i<n; i++){

            int start=ranges[i][0];
            int end=ranges[i][1];

            diff[start]++;
            diff[end+1]--;

        }

        int current=0;

        for(int i=1; i<left; i++){
            current += diff[i];
        }

        for(int i= left; i <= right; i++){

            current  += diff[i];

            if(current==0){
                return false;
            }

        }

        return true;
        
    }
};