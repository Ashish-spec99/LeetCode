class Solution {
public:
    int removeElement(vector<int>& nums, int val) {

        int n = nums.size();

        stack<int> st;

        for(int i=0; i<n; i++){
            st.push(nums[i]);
            if(nums[i] == val){
                st.pop();
            }           
        }
        int count = st.size();
        int idx = 0;
        while(!st.empty()){
            nums[idx] = st.top();
            st.pop();
            idx++;
        }
        return count;         
    }
};