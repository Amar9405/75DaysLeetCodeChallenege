class Solution {
public:
    bool carPooling(vector<vector<int>>& trips, int capacity) {
        
        int n=trips.size();

        vector<int> passengers_changes_record(1001,0);
        
        //record the passenger where they are pick up where they are pick off.
        for(int i=0 ; i < n; i++){

            int numPassengers=trips[i][0];
            int from=trips[i][1];
            int to=trips[i][2];

            passengers_changes_record[from]+= numPassengers;
            passengers_changes_record[to] -= numPassengers;

        }

         int  current= 0;

        for(int i=0; i < 1001 ; i++){

            current += passengers_changes_record[i];

            if(current > capacity){
                return false;
            }

        }


        return true;


    }
};