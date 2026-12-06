class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int, vector<int>> adj;
        unordered_map<int, int> in, out;
        for (auto &p : pairs) {
            adj[p[0]].push_back(p[1]);
            out[p[0]]++;
            in[p[1]]++;
        }
        int start = pairs[0][0];
        for (auto &p : pairs) {
            if (out[p[0]] - in[p[0]] == 1) {
                start = p[0];
                break;
            }
        }
        vector<int> st;
        vector<vector<int>> ans;
        st.push_back(start);
        while (!st.empty()) {
            int node = st.back();
            if (!adj[node].empty()) {
                int next = adj[node].back();
                adj[node].pop_back();
                st.push_back(next);
            }
            else {
                st.pop_back();
                if (!st.empty()) {
                    ans.push_back({st.back(), node});
                }
            }
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }
};
