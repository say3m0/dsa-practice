class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& b) {
        sort(b.begin(),b.end());
        stack<int>st;
        for(int i=0;i<b.size();i++){
            if(!st.empty()){
                if(st.top()==b[i])st.pop();
                else st.push(b[i]);
            }
            else st.push(b[i]);
        }
        vector<int>a;
        while(!st.empty()){
            a.insert(a.begin(),st.top());
            st.pop();
        }
        return a;
    }
};