class Solution {
public:
    int minOperations(vector<int>& nums) {
        int n = nums.size();
        unordered_map<int,vector<int>> adj;
        unordered_set<int> vis;

        for(int i = 0;i<n/2;i++){
            int a = nums[i];
            int b = nums[n-1-i];
            if(a!=b){
                adj[a].push_back(b);
                adj[b].push_back(a);
            }
        }

        int count = 0;
        for(auto& [start, _] : adj){
            if(vis.count(start))continue;
            int nodes =0;
            queue<int> q;
            q.push(start);
            vis.insert(start);

            while(!q.empty()){
                int u = q.front();
                q.pop();
                nodes ++;
                for(int v : adj[u]){
                    if(!vis.count(v)){
                        vis.insert(v);
                        q.push(v);
                    }
                }
            }
            count += nodes-1;
        }
        return count;
    }
};