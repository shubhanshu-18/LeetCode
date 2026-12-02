class Solution {
public:
    vector<int> p;
    int find(int x) {
        if(p[x] == x) return x;
        return p[x] = find(p[x]);
    }
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        p.resize(n);
        for(int i = 0; i < n; i++)
            p[i] = i;
        for(auto v : pairs) {
            int a = find(v[0]);
            int b = find(v[1]);
            p[a] = b;
        }
        map<int, vector<int>> mp;
        for(int i = 0; i < n; i++)
            mp[find(i)].push_back(i);
        for(auto &it : mp) {
            vector<int> idx = it.second;
            string temp = "";
            for(int i : idx)
                temp += s[i];

            sort(temp.begin(), temp.end());
            for(int i = 0; i < idx.size(); i++)
                s[idx[i]] = temp[i];
        }
        return s;
    }
};
