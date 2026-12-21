class Solution {
public:
    int n,m;
    bool isValid(int r,int c){
        return (r>=0 && c>=0 && r<n && c<m );
    }
    vector<int> dr = {-1,0,1,0},dc = {0,-1,0,1};
    // for memoization dp[idx,r,c] isn't enough state traversal also depend on which cell you had already visited 
    bool dfs(int idx,int r, int c ,string& word,vector<vector<char>>& board){
        if (idx==word.size()-1) return word[idx] == board[r][c];
        board[r][c] = '#';
        for (int i = 0 ;i < 4 ;i++){
            int nr  = r + dr[i],nc = c + dc[i];
            if (isValid(nr,nc) && board[nr][nc] == word[idx+1] &&  dfs(idx+1,nr,nc,word,board)) return true;
        }
        board[r][c] = word[idx];
        return false;
    }
    bool exist(vector<vector<char>>& board, string word) {
        n = board.size();
        m = board[0].size();
        for (int i = 0; i< n ;i++){
            for (int j = 0 ;j < m ;j++){
                if (board[i][j]==word[0] && dfs(0,i,j,word,board)) return true;
            }
        }
        return false;
    }
};
