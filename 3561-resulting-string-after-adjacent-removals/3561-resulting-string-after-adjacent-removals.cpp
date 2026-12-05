class Solution {

private:
    bool adjacent(char a, char b) {
        return abs(a - b) == 1 || abs(a - b) == 25;
    }    
public:
    string resultingString(string s) {
        stack<char>st;
        for(int i=0;i<s.size();i++){
            if(st.empty()){
                st.push(s[i]);
                continue;
            }

            if(!st.empty() && adjacent(s[i],st.top())){
                st.pop();
                continue;
            }
            st.push(s[i]);
        }

        string ans;
        while(!st.empty()){
            ans+=st.top();
            st.pop();
        }
        reverse(ans.begin(), ans.end());
        return ans;

    }
};