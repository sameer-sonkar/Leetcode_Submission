class Solution {
    struct DSU {
        vector<int> parent, rank_;

        DSU(int n) : parent(n + 1), rank_(n + 1, 0) {
            iota(parent.begin(), parent.end(), 0);
        }

        int root(int node) {
            if (parent[node] == node)
                return node;
            return parent[node] = root(parent[node]);
        }

        bool unite(int a, int b) {
            int rootA = root(a), rootB = root(b);
            if (rootA == rootB)
                return false;
            if (rank_[rootA] < rank_[rootB])
                swap(rootA, rootB);
            parent[rootB] = rootA;
            if (rank_[rootA] == rank_[rootB])
                rank_[rootA]++;
            return true;
        }

        bool connected(int a, int b) { return root(a) == root(b); }
    };

public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        DSU d(n);
        for (auto& x : pairs) {
            d.unite(x[0], x[1]);
        }
        map<int, string> m;
        for (int i = 0; i < n; i++) {
            int x = d.root(i);
            int a = d.parent[i];
            if (m.find(a) == m.end()) {
                m[a] = s[i];
            } else {
                m[a] += s[i];
            }
        }
        for (auto& x : m) {
            string temp = x.second;
            sort(temp.begin(), temp.end());
            x.second = temp;
        }
        string ans = s;

        for (int i = 0; i < n; i++) {

            int a = d.parent[i];
            // cout << i << " " << a << endl;
            ans[i] = m[a][0];
            m[a].erase(0, 1);
        }
        return ans;
    }
};