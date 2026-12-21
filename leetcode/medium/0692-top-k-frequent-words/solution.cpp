class Solution {
public:
static bool cmp(pair<int,string>x,pair<int,string>y){
    if( x.first>y.first)
    return true;
     else if(x.first<y.first)
      return false;
      else
        return x.second<y.second;
}
    vector<string> topKFrequent(vector<string>& words, int k) {
        unordered_map<string,int>m;
        for(int i=0;i<words.size();i++){
            m[words[i]]=m[words[i]]+1;
        }
        vector<pair<int,string>>vp;
        for(auto i:m){
            vp.push_back({i.second,i.first});
        }
        sort(vp.begin(),vp.end(),cmp);
        vector<string>ans;
        for(int i=0;i<=k-1;i++){
            ans.push_back(vp[i].second);
        }
        return ans;
    }
};