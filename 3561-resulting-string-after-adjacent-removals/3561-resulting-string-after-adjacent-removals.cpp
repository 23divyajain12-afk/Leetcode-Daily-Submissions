class Solution {
public:
    string resultingString(string s) {
        stack<char> st;
        for(char i: s){
            if(st.empty()) st.push(i);
            else if(abs(i - st.top()) == 1 || abs(i - st.top()) == 25) st.pop();
            else st.push(i);
        }
        string r;
        while(!st.empty()) r.push_back(st.top()), st.pop();
        reverse(r.begin(), r.end());
        return r;
    }
};