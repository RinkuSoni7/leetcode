class Solution {
public:
    bool validateStackSequences(vector<int>& pushed, vector<int>& popped) {
        if(pushed.size()!=popped.size()){
            return false;
        }
        int n=pushed.size();
        int m=popped.size();
        int j=0,i=0;



        stack<int>st;
        while(i<n && j<m){
             st.push(pushed[i]);
            while(!st.empty() && j<m && st.top()==popped[j]){
                st.pop();
                j++;
            }
          
            i++;
        }

        return st.empty();
        
    }
};