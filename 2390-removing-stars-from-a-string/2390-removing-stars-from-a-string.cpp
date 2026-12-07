class Solution {
public:
    string removeStars(string s) {
        string st ;
        st.reserve(s.length());
        for(char ch : s){
            if(ch == '*'){
                if(!st.empty()){
                    st.pop_back();
                }
            }
            else{
                st.push_back(ch);
            }
        }
        return st;
        
    }
};