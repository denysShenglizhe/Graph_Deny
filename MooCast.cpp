using namespace std;
#include<bits/stdc++.h>
int main(){
    freopen("moocast.in","r",stdin);
    freopen("moocast.out","w",stdout);
    int N;
    cin>>N;

    vector<tuple<int,int,int>> dis;
    dis.reserve(N);
    for(int i=0;i<N;i++){
        int x,y,p;
        cin>>x>>y>>p;
        dis.emplace_back(x,y,p);}
    vector<vector<int>> adj(N);
    for(int i=0;i<N;i++){
        int x= get<0>(dis[i]);
        int y = get<1> (dis[i]);
        int p = get<2> (dis[i]);
        for(int j=i+1;j<N;j++){
            int x1= get<0>(dis[j]);
            int y1 = get<1>(dis[j]);
            int p1=  get<2> (dis[j]);
            int d = (x1-x)*(x1-x)+ (y1-y)*(y1-y);
            if(d<=p*p){
                adj[i].push_back(j);

            }
            if(d<=p1*p1){
                adj[j].push_back(i);
            }
        }
    }
    int maxi =0;
    vector<bool> vis(N,0);
    queue<int> to;
   
    int counti=0;
    for(int i=0;i<N;i++){
            fill(vis.begin(),vis.end(),0);
            counti =0;
            to.push(i);
            vis[i]=1;
            
            while(!to.empty()){
              int now= to.front();
              to.pop();
              counti+=1;
              for(auto j : adj [now]){
				if(!vis[j]){
                to.push(j);
                vis[j]=1;}
              } 
            }
            maxi = max(counti , maxi);
            counti =0;
        }


    
    cout<<maxi<<endl;


    
}
