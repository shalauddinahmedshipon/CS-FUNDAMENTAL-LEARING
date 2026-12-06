#include<bits/stdc++.h>
using namespace std;

int grid[505][505];
bool vis[505][505];
int dis[505][505];
vector<pair<int,int>> d={{-1,0},{1,0},{0,-1},{0,1}};

int n;
bool valid(int i,int j){
    if(i<0||i>=n||j<0||j>=n)  return false;
 return true;
    
}

void bfs(int si,int sj){
   queue<pair<int,int>> q;
   q.push({si,sj});
   vis[si][sj]=true;
   dis[si][sj]=1;
   while(!q.empty()){
    pair<int,int> par = q.front();
    q.pop();
    int par_i = par.first;
    int par_j = par.second;

    for (int i = 0; i < 4; i++)
    {
        int ci = par_i + d[i].first;
        int cj = par_j + d[i].second;

        if(valid(ci,cj)&&!vis[ci][cj]){
           
            if(dis[par_i][par_j]%2==0){
               if(grid[ci][cj]<=grid[par_i][par_j]){
                continue;
               }
            }else{
               if(grid[ci][cj] >= grid[par_i][par_j]){
                 continue;
               }
            }

            q.push({ci,cj});
            vis[ci][cj]=true;
            dis[ci][cj]=dis[par_i][par_j]+1;
        }
    }
    
   }

}

int main(){
    cin>>n;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cin>>grid[i][j];
        }
        
    }

    
    memset(vis,false,sizeof(vis));
    memset(dis,0,sizeof(dis));

    bfs(0,0);

    if(dis[n-1][n-1]==0){
        cout<<-1<<endl;
    }else{
       cout<<dis[n-1][n-1]<<endl;
    }
   
    return 0;
}