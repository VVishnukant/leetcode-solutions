class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& arr) {
        vector<vector<string>>ans;
        unordered_map<string,vector<string>>mp;
        for(string str : arr){
            string lex = str;
            sort(lex.begin(),lex.end());
            if(mp.find(lex)==mp.end()){
                vector<string>v;
                v.push_back(str);
                mp[lex]=v;
            }
            else{
                mp[lex].push_back(str);
            }
        }
        for(auto x : mp){
            vector<string>v = x.second;
            ans.push_back(v);
        }
        return ans;
    }
};