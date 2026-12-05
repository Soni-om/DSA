class Solution {
public:
    string resultingString(string s) {
        stack<char> st;
        string ans;
        for(int i=0; i<s.length(); i++){
            if(st.empty()){
                st.push(s[i]);
            }else{
                char top = st.top();
                if(s[i] == 'a'){
                    if( (s[i]+1 == top) || ( top == 'z')){
                        st.pop();
                    }else{
                        st.push(s[i]);
                    }         
                }else if(s[i] == 'z'){
                    if( (s[i]-1 == top) || (top == 'a')){
                        st.pop();
                    }else{
                        st.push(s[i]);
                    }
                }else{
                    if( (s[i]+1 == top) || (s[i]-1 == top) ){
                        st.pop();
                    }else{
                        st.push(s[i]);
                    }
                }
            }
        }

        while(!st.empty()){
            char to = st.top();
            st.pop();
            ans.push_back(to);
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }
};