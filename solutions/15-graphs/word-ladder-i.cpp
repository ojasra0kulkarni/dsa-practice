#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int ladderLength(string s, string en, vector<string>& v) {
        queue<pair<string,int>> q;
        q.push({s, 1});
        unordered_set<string> st(v.begin(), v.end());
        st.erase(s);
        while(!q.empty()){
            string curr = q.front().first;
            int cnt = q.front().second;
            q.pop();
            if(curr==en) return cnt;
            for(int i=0;i<curr.size();i++){
                char orig = curr[i];
                for(char c='a';c<='z';c++){
                    curr[i] = c;
                    if(st.find(curr)!=st.end()){
                        st.erase(curr);
                        q.push({curr, cnt+1});
                    }
                }
                curr[i] = orig;
            }
        }
        return 0;
    }
};
