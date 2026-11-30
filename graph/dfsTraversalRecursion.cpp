#include<iostream>
#include<vector>
using namespace std;

void dfs(int node, vector<int> arr[], vector<int>&ans , vector<int>&visited){
    visited[node]=1;
    ans.push_back(node);
    
    for(int i=0; i<arr[node].size(); i++){
        if(!visited[arr[node][i]]){
            dfs(arr[node][i],arr,ans,visited);
        }
    }
}

int main(){
    
    vector<int> arr[8];
    int E;
    cout<<"Enter the number of edges ";
    cin>>E;
    
    for(int i=0; i<E; i++){
        int u,v;
        cin>>u>>v;
        arr[u].push_back(v);
        arr[v].push_back(u);
    }
    
    vector<int> ans;
    vector<int> visited(8,0);
    
    dfs(0,arr,ans,visited);
    
    for(int i=0; i<ans.size(); i++){
        cout<<ans[i]<<" ";
    }
    
    return 0;
}

/*
sc:O(V)
Tc:O(v+e)
*/
