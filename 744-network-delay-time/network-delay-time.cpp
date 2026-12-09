class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        int res = -1;
        vector<vector<pair<int,int>>> a(n);
        for(int i=0; i<times.size(); i++) {
            int s = times[i][0];
            int d = times[i][1];
            int w = times[i][2];
            a[s-1].push_back({d-1, w});
        }

        vector<int> dis(n, INT_MAX);
        priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;
        pq.push({0, k-1});
        dis[k-1] = 0;

        while(!pq.empty()) {
            pair<int,int> p = pq.top();
            pq.pop();

            int node = p.second;
            int d = p.first;
            if(d>dis[node]) continue;

            for(int i=0; i<a[node].size(); i++) {
                int neigh = a[node][i].first;
                int w = a[node][i].second;

                if(d+w < dis[neigh]) {
                    dis[neigh] = d+w;
                    pq.push({d+w, neigh});
                }
            }
        }
        
        for(int i=0; i<dis.size(); i++) {
            if(dis[i]==INT_MAX) return -1;
            res = max(res, dis[i]);
        }
        return res;
    }
};