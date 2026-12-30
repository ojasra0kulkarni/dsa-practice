#include <bits/stdc++.h>
using namespace std;
class Solution{
public:
string findOrder(string dict[],int n,int k){
vector<int> adj[k];
for(int i=0;i<n-1;i++){
s& s1=dict[i];
s& s2=dict[i+1];
int len=min(s1.length(),s2.length());
for(int j=0;j<len;j++){
if(s1[j]!=s2[j]){
adj[s1[j]-'a'].push_back(s2[j]-'a');
break;
}
}
}
vector<int> indeg(k,0);
for(int i=0;i<k;i++){
for(auto it:adj[i]) indeg[it]++;
}
queue<int> q;
for(int i=0;i<k;i++){
if(indeg[i]==0) q.push(i);
}
string ans="";
while(!q.empty()){
int node=q.front();
q.pop();
ans+=(node+'a');
for(auto it:adj[node]){
indeg[it]--;
if(indeg[it]==0) q.push(it);
}
}
return ans;
}
};
