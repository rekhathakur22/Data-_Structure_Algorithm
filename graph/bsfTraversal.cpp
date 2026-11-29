#include<iostream>
#include<vector>
#include<queue>
using namespace std;

vector<int> bfs(int v , vector<int> arr[]){
    queue<int> q;
    vector<bool> visited(v,0);
    
    q.push(0);
    visited[0]=1;
    
    vector<int> ans;
    
    while(!q.empty()){
        int node = q.front();
        q.pop();
        ans.push_back(node);
        
        for(int i=0; i<arr[node].size(); i++){
            if(visited[arr[node][i]] == 0){
                visited[arr[node][i]]=1;
                q.push(arr[node][i]);
        }
    }
    
   
}
 return ans;
}

int main(){
    
    vector<int> arr[9];
    int E;
    cout<<"enter the number of edges";
    cin>>E;
    
    for(int i=0; i<E; i++){
       int u , v;
       cin>>u>>v;
       arr[u].push_back(v);
       arr[v].push_back(u);
    }
    
    vector<int> ans= bfs(9,arr);
    
    for(int i=0; i<ans.size(); i++){
        cout<<ans[i]<<" ";
    }
    
    return 0;
}

/* 
TC : O(V+2E)
SC:O(V+V)
*/
