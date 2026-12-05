#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>

using namespace std;

vector<pair<long long,long long>> pos;
vector<pair<int,long long>> graph[8];

long long dist[8];

void dijkstra(){

    priority_queue<pair<long long,int>,
                    vector<pair<long long,int>>,
                    greater<pair<long long,int>>> pq;

    for(int i=0;i<8;i++){
        dist[i] = 1e18;
    }                
    dist[0] = 0;
    pq.push({0,0});

    while(!pq.empty()){

        long long cost = pq.top().first;
        int cur = pq.top().second;
        pq.pop();

        if(cost > dist[cur]) continue;

        for(int i=0;i<graph[cur].size();i++){
            
            int next = graph[cur][i].first;
            long long nextCost = cost + graph[cur][i].second;

            if(nextCost < dist[next]){
                dist[next] = nextCost;
                pq.push({nextCost,next});
            }
        }
    }
}

int main(){

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long xs,ys,xe,ye;
    cin >> xs >> ys;
    cin >> xe >> ye;

    pos.push_back({xs,ys});
    pos.push_back({xe,ye});

    for(int i=0;i<3;i++){

        long long x1,x2,y1,y2;
        cin >> x1 >> y1 >> x2 >> y2;

        pos.push_back({x1,y1});
        pos.push_back({x2,y2});
        
    }

    for(int i=0;i<8;i++){
        for(int j=i+1;j<8;j++){
            long long cost = abs(pos[i].first - pos[j].first)
                            + abs(pos[i].second - pos[j].second);

            if((i==2 && j==3) ||
               (i==4 && j==5) ||
               (i==6 && j==7)){

                cost = min(cost,10LL);
            }
            
            graph[i].push_back({j,cost});
            graph[j].push_back({i,cost});
        }
    }

    dijkstra();

    cout << dist[1];

    return 0;

}