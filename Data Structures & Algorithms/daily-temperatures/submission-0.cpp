class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        stack<int>st;
        int n = temperatures.size();
        vector<int>v(n);
        int res = 0;
        for(int i=0;i<n;i++){
            while(!st.empty() && temperatures[st.top()] < temperatures[i] ){
                res = i - st.top();
                v[st.top()] = res;
                st.pop();
            }
            st.push(i);
        }
        return v;
    }
};
