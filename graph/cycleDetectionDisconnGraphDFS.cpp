#include<iostream>
#include<vector>
using namespace std;

bool detectCycle(int node, int parent, vector<int> arr[],vector<int>& visited){
    visited[node]=1;
    
    for(int k=0; k<arr[node].size(); k++){
        if(arr[node][k]==parent) continue;
        if(visited[arr[node][k]]) return 1;
       if(detectCycle(arr[node][k],node,arr,visited)) return 1;
    }
    return 0;
}

int main(){
    vector<int> arr[4];
    int E;
    cout<<"enter the number of edges"<<" ";
    cin>>E;
    
    for(int i=0; i<E; i++){
        int u,v;
        cin>>u>>v;
        
        arr[u].push_back(v);
        arr[v].push_back(u);
    }
    
    vector<int> visited(2,0);
    for(int i=0; i<visited.size(); i++){
        if(!visited[i] && detectCycle(i,-1,arr,visited)){
            cout<<"cylce detected"<<endl;
        }else{
            cout<<"cycle not detected"<<endl;
        }
    }
    return 0;
}
