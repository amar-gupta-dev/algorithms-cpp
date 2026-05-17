// Problem: Jump Game III
// Topic: DFS, BFS
// Diff: medium


class Solution {
public:
    bool dfs(vector<int>& arr, int i, vector<bool>& visited) {
        if (i < 0 || i >= arr.size() || visited[i]) return false;
        if (arr[i] == 0) return true;
        
        visited[i] = true;
        
        return dfs(arr, i + arr[i], visited) ||
               dfs(arr, i - arr[i], visited);
    }
    
    bool canReach(vector<int>& arr, int start) {
        vector<bool> visited(arr.size(), false);
        return dfs(arr, start, visited);
    }
};
