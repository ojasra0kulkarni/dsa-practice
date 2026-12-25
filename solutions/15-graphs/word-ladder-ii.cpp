#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<string>> findLadders(string s, string t, vector<string>& w) {
        unordered_set<string> st(w.begin(), w.end());
        vector<vector<string>> ans;
        if(st.find(t) == st.end()) return ans;
        queue<vector<string>> q;
        q.push({s});
        vector<string> used;
        used.push_back(s);
        int lvl = 0;
        int mn = INT_MAX;
        while(!q.empty()) {
            auto v = q.front();
            q.pop();
            if(v.size() > lvl) {
                lvl = v.size();
                for(string& str : used) st.erase(str);
                used.clear();
            }
            string curr = v.back();
            if(curr == t) {
                if(ans.empty()) mn = v.size();
                else if(v.size() > mn) break;
                ans.push_back(v);
                continue;
            }
            for(int i=0; i<curr.size(); i++) {
                char orig = curr[i];
                for(char c='a'; c<='z'; c++) {
                    curr[i] = c;
                    if(st.find(curr) != st.end()) {
                        auto temp = v;
                        temp.push_back(curr);
                        q.push(temp);
                        used.push_back(curr);
                    }
                }
                curr[i] = orig;
            }
        }
        return ans;
    }
};
