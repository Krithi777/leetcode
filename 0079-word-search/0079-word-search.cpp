class Solution {
public:
    vector<vector<int>>visited;
    int n,m;
    vector<int>dx={-1,1,0,0};
    vector<int>dy={0,0,-1,1};
    bool dfs(vector<vector<char>>& board,const string& word,int i,int j,int k)
    {
        visited[i][j]=1;
        bool res=false;
        if(word[k]==board[i][j])
        {
            if(k==word.size()-1)
            {
               visited[i][j]=0; 
               return true;
            }
            else
            {
                for(int v=0;v<4;v++)
                {
                    if(i+dx[v]>=0 && i+dx[v]<n && j+dy[v]>=0 && j+dy[v]<m && visited[i+dx[v]][j+dy[v]]!=1)
                        res=(res || dfs(board,word,i+dx[v],j+dy[v],k+1));     
                }
                visited[i][j]=0;
                return res;
            }
        }
        else
        {
           visited[i][j]=0;
           return false;
        }
    }
    bool exist(vector<vector<char>>& board, string word) {
        n=board.size();
        m=board[0].size();
        visited=vector<vector<int>>(n,vector<int>(m,0));
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                if(word[0]==board[i][j] && visited[i][j]==0)
                {
                    if(dfs(board,word,i,j,0))
                    {
                        return true;
                    }
                }
            }
        }
        return false;
    }
};