class Solution {
public:
    vector<bool>visited;
    vector<bool>pathvisited;
    bool check(vector<vector<int>>& adj,int u)
    {
        bool res=true;
        if(pathvisited[u])
          return false;
        if(visited[u])
          return true;

        pathvisited[u]=true;
        for(auto v:adj[u])
        {
           if(!check(adj,v))
           {
             pathvisited[u]=false;
             return false;
           }
        }
        visited[u]=true;
        pathvisited[u]=false;
        return res;
    }
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        visited=vector<bool>(numCourses,false);
        pathvisited=vector<bool>(numCourses,false);
        vector<vector<int>>adj(numCourses);
        for(auto e:prerequisites)
        {
            int u=e[0];
            int v=e[1];
            adj[v].push_back(u);
        }
        for(int u=0;u<numCourses;u++)
        {
            if(!visited[u])
            {
                if(!check(adj,u))
                  return false;
            }
        }
        return true;
    }
};