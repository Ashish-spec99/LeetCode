class Solution {
public:
    int timeRequiredToBuy(vector<int>& tickets, int k) {
        queue<int> q;
        int n = tickets.size();

        for(int i=0; i<n; i++){
            q.push(i);
        }
        int time = 0;

            while(tickets[k] > 0){
                int index = q.front();
                q.pop(); 
                
                tickets[index]--;
                time++;

                if(tickets[index] > 0){
                    q.push(index);
                }

                if(index == k && tickets[k]==0){
                    break;
                }
                index = (index+1) % n;
            }
        return time;
    }
};