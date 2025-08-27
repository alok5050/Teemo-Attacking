class Solution {
public:
    int findPoisonedDuration(vector<int>& timeSeries, int duration) {
        if(timeSeries.empty()) return 0;

        int n = timeSeries.size();

        int total = 0;

        for(int i = 0; i < n - 1; i++)
        {
            total += min(duration, timeSeries[i+1] - timeSeries[i]);
        }
        total += duration;


        return total;
        
    }
};
