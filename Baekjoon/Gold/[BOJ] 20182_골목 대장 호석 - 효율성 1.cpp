#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>

using namespace std;

vector<pair<int,int>> graph[100001];

int n,m,a,b;
long long c;

bool dijkstra(int lim){

    vector<long long> dist(n+1,1e18);

    priority_queue<pair<long long,int>,
                   vector<pair<long long,int>>,
                   greater<pair<long long,int>>> pq;

    dist[a] = 0;
    pq.push({0,a});

    while(!pq.empty()){

        long long cost = pq.top().first;
        int cur = pq.top().second;

        pq.pop();

        if(cost > dist[cur]) continue;

        for(int i=0;i<graph[cur].size();i++){

            int next = graph[cur][i].first;
            int w = graph[cur][i].second;

            if(w > lim) continue;

            long long nextCost = cost + w;

            if(nextCost > c) continue;

            if(nextCost < dist[next]){

                dist[next] = nextCost;
                pq.push({nextCost,next});

            }
        }
    }

    return dist[b] <= c;
}

int main(){

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> m >> a >> b >> c;

    int maxCost = 0;

    for(int i=0;i<m;i++){

        int u, v, w;
        cin >> u >> v >> w;

        graph[u].push_back({v,w});
        graph[v].push_back({u,w});

        maxCost = max(maxCost,w);
    }

    int left = 0;
    int right = maxCost;
    int ans = -1;

    while(left <= right){

        int mid = (left+right)/2;

        if(dijkstra(mid)){
            ans = mid;
            right = mid-1;
        }
        else{
            left = mid+1;
        }
    }

    cout << ans << "\n";

    return 0;

    
}