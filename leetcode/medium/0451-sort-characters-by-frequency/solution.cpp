class Solution {
public:
static bool cmp(pair<int,char>x,pair<int,char>y){
    return x.first>y.first;
}
    string frequencySort(string s) {
        unordered_map<char,int>m;
        for(int i = 0; i < s.size(); i++) {
        char c=s[i];
        m[c]=m[c]+1;
         }
         vector<pair<int,char>>vp;
         for(auto i:m){
            vp.push_back({i.second,i.first});
         }
         sort(vp.begin(),vp.end(),cmp);
         string ans;
         for(int i=0;i<vp.size();i++){
            pair<int,char>p;
            p=vp[i];
            char c=p.second;
            int f=p.first;
            for(int j=1;j<=f;j++){
                ans.push_back(c);
            }

         }
         return ans;
    }
};