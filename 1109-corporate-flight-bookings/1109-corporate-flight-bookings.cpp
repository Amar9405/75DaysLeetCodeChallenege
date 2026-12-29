class Solution {
public:
    vector<int> corpFlightBookings(vector<vector<int>>& bookings, int n) {

        int n2=bookings.size();

        vector<int> filght_booking(n+2,0);

        for(int i=0; i<n2; i++){

            int frist=bookings[i][0];
            int second=bookings[i][1];
            int seats=bookings[i][2];
             
            filght_booking[frist] += seats;
            filght_booking[second+1] -= seats;

        }

        vector<int> prefix_sum(n,0);

        int current=0;
        for(int i=1; i<=n; i++){

            current += filght_booking[i];

            prefix_sum[i-1] = current;



        }

        return prefix_sum;
        
    }
};