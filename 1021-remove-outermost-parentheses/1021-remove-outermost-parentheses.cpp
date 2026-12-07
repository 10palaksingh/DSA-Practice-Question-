class Solution {
public:
    string removeOuterParentheses(string s) {
        string st ;
        st.reserve(s.length());
        int depth  =0 ;
        for(char ch : s ){
            if(ch == '('){
                if(depth > 0){
                    st.push_back(ch);
                }
                depth++;
            }else{
                depth--;
                if(depth> 0){
                    st.push_back(ch);
                    
                }
            }
        }
        return st;
    }
};