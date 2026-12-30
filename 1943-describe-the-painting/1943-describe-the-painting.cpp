class Solution {
public:
    vector<vector<long long>> splitPainting(vector<vector<int>>& segments) {


        int n = segments.size();

        map<int, long long> colors;

       for (int i=0; i<n; i++){

               int start=segments[i][0];
               int end=segments[i][1];
               int color=segments[i][2];

               colors[start]+=color;
               colors[end]-=color;
     
       }


       vector<vector<long long>> ans;

       long long sum=0;
       
       int start=0;

       for(auto color :  colors){

            
            if(sum > 0){
                
                 ans.push_back({start , color.first , sum});
            }
           
             
            sum += color.second;
            start  = color.first;

       }


    return ans;



        
    }
};