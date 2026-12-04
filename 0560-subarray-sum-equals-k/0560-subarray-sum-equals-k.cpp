class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int n = nums.size();
        vector<int>pref(n,0);
        pref[0]=nums[0];
        for(int i=1;i<n;i++){
            pref[i] = nums[i]+pref[i-1];
        }
        unordered_map<int,int>m;
        int count = 0;
        for(int i=0;i<n;i++){
            if(pref[i]==k) count++;
            int rem = pref[i]-k;
            if(m.find(rem)!=m.end()) count+=m[rem];
            m[pref[i]]++;
        }
        return count;
    }
};