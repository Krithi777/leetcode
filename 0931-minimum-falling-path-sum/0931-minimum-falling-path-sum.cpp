class Solution {
public:
    int minFallingPathSum(vector<vector<int>>& matrix) {
        int n=matrix.size();
        vector<vector<int>>dp(n,vector<int>(n,INT_MAX));
        for(int i=0;i<n;i++)
          dp[n-1][i]=matrix[n-1][i];
        vector<int>d={-1,0,1};
        for(int i=n-2;i>=0;i--)
        {
            for(int j=0;j<n;j++)
            {
                for(int k=0;k<3;k++)
                {
                    if(j+d[k]>=0 && j+d[k]<n)
                    {
                        dp[i][j]=min(dp[i][j],matrix[i][j]+dp[i+1][j+d[k]]);
                    }
                }
            }
        }
        int m=INT_MAX;
        for(int i=0;i<n;i++)
          m=min(m,dp[0][i]);
        return m;
    }
};