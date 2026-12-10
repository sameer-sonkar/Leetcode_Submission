class DSU {
public:
    vector<int> par;
    vector<int> rank;
    DSU(int n) {
        par.resize(n);
        rank.resize(n);

        for (int i = 0; i < n; i++) {
            par[i] = i;
            rank[i] = 1;
        }
    }
    int findpar(int x) {
        if (par[x] == x)
            return x;
        return par[x] = findpar(par[x]);
    }
    bool isconn(int x, int y) {
        int u = findpar(x);
        int v = findpar(y);
        if (u == v)
            return true;
        return false;
    }
    void unite(int x, int y) {
        int u = findpar(x);
        int v = findpar(y);
        if (u == v)
            return;
        if (rank[u] > rank[v]) {
            par[v] = u;
            rank[u] += rank[v];
        } else {
            par[u] = v;
            rank[v] += rank[u];
        }
        return;
    }
};

class Solution {
public:
    int minOperations(vector<int>& nums) {
        int n = nums.size();
        int id = 0;
        unordered_map<int, int> m;
        for (auto& x : nums) {
            if (m.find(x) == m.end()) {
                m[x] = id;
                id++;
            }
        }
        DSU dsu(id);
        unordered_set<int> s, a;

        for (int i = 0; i < n / 2; i++) {
            if (nums[i] != nums[n - i - 1]) {
                dsu.unite(m[nums[i]], m[nums[n - 1 - i]]);
                s.insert(m[nums[i]]);
                s.insert(m[nums[n - i - 1]]);
            }
        }
        for (auto& x : s) {
            a.insert(dsu.findpar(x));
        }
        return s.size() - a.size();
    }
};