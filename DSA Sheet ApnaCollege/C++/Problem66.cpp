// Leetcode : 2073. Time Needed to Buy Tickets
class Solution {
public:
    int timeRequiredToBuy(vector<int>& tickets, int k) {
        queue<pair<int,int>> q;
        for(int i = 0 ; i < tickets.size() ; i++) {
            q.push({tickets[i],i});
        }
        int time=0;
        
        while(tickets[k] != 0) {
            int val = q.front().first;
            int idx = q.front().second;
            val--;
            q.pop();
            if(val != 0) q.push({val , idx});
            if(val == 0) {
                tickets[idx] = 0;
            }

            tickets[idx] = val;
            time++;
        }

        return time;
    }
};