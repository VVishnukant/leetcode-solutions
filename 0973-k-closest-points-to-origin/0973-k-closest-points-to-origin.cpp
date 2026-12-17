class Solution {
public:
    typedef pair<int,vector<int>> piv;
    vector<vector<int>> kClosest(vector<vector<int>>& arr, int k) {
        // maxheap-> <dist,ele>
        // ele = pair<int,pair<int,int> > 
        priority_queue<piv>pq; // maxHeap
        for(auto v : arr){
            int x = v[0], y = v[1];
            int dist = x*x + y*y;
            pq.push({dist,v}); // dist, vector
            if(pq.size()>k) pq.pop();
        }
        vector<vector<int>> ans;
        while(pq.size()>0){
            vector<int>v = pq.top().second;
            ans.push_back(v);
            pq.pop();
        }
        return ans;
    }
};