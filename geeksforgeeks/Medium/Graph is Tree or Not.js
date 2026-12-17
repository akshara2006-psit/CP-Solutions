class Solution {
    public boolean isTree(int V, int[][] edges) {
        // code here
        ArrayList<ArrayList<Integer>> adj=new ArrayList<>();
        for(int i=0;i<V;i++){
            adj.add(new ArrayList<>());
        }
        for(int[] edge:edges){
            int u=edge[0];
            int v=edge[1];
            adj.get(u).add(v);
            adj.get(v).add(u);
        }
        boolean[] vis=new boolean[V];
        if(hasCycle(0,-1,adj,vis)){
            return false;
        }
        for(int i=0;i<V;i++){
            if(!vis[i]){
                return false;
            }
        }
        return true;
        
    }
    
    boolean hasCycle(int node,int parent,ArrayList<ArrayList<Integer>> adj,boolean[] vis){
        vis[node]=true;
        for(int neighbour:adj.get(node)){
            if(!vis[neighbour]){
                if(hasCycle(neighbour,node,adj,vis)){
                    return true;
                }
            }
            else if(neighbour!=parent){
                return true;
            }
        }
        return false;
    }
}