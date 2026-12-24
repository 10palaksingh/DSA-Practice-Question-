class Solution {
    private:
    int n , res= 0;
    unordered_set<string>seen;
    void dfs(const string& s , int idx , int cnt){
        if(idx == n){
            res = max(res, cnt);
            return;
        }
        if(cnt + (n-idx) <= res) return ;
        string cur;
        cur.reserve(n-idx);
        for(int i= idx ; i<n; ++i){
            cur.push_back(s[i]);
            if(!seen.count(cur)){
                seen.insert(cur);
                dfs(s, i+1 , cnt +1);
                seen.erase(cur);
            }
        }
    }
public:
    int maxUniqueSplit(string s) {
        n =s.length();
        dfs(s,0,0);
        return res;
    }
};