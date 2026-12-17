class Solution {
public:
    int countStudents(vector<int>& students, vector<int>& sandwiches) {

        queue<int> q;

        int m = students.size();
        int count = 0;
         int i = 0;

        for(int j=0; j<m; j++){
            q.push(students[j]);
        }

        while(!q.empty() && count < q.size()){

            if(q.front() == sandwiches[i]){
                q.pop();
                i++;
                count = 0;
            }
            else{
                int x = q.front();
                q.pop();
                q.push(x);
                count++;
            }
        }
        return q.size();
    }
};