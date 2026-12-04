class Solution {
public:
    bool backspaceCompare(string s, string t) {

        stack<char> Stack_T;
        stack<char> Stack_S;
        for (char c : s) 
        {
            if (c == '#' && !Stack_S.empty())
                Stack_S.pop();
            else if (c != '#')
                Stack_S.push(c);
        }
        for (char c : t) 
        {
            if (c == '#' && !Stack_T.empty())
                Stack_T.pop();
            else if (c != '#')
                Stack_T.push(c);
        }
        return Stack_S == Stack_T;
    }
};