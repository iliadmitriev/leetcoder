#include <vector>
#include <unordered_map>
#include <numeric>
#include <string>

using std::vector, std::string, std::unordered_map;

class DSU {
private:
    int n;
    vector<int> par;
    vector<int> rank;

public:
    DSU(int n) : n(n), par(n), rank(n, 1)  {
        std::iota(par.begin(), par.end(), 0);
    }

    int find(int x) {
        while (x != par[x]) {
            par[x] = par[par[x]]; // path compression
            x = par[x];
        }

        return x;
    }

    bool join(int x, int y) {
        int px = find(x), py = find(y);

        if (px == py) {
            return false;
        }

        if (rank[px] < rank[py]) {
            std::swap(px, py);
        }

        par[py] = px;
        rank[px] += rank[py];
        rank[py] = 0;

        return true;
    }

    vector<int> groups() {
        vector<int> res(n);

        for (int i = 0; i < n; i++) {
            res[i] = find(i);
        }

        return res;
    }
};

class Solution {
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        const int n = s.size();
        DSU dsu(n);

        for (const auto &p : pairs) {
            dsu.join(p[0], p[1]);
        }

        vector<int> root = dsu.groups();
        string res(n, 0);
        unordered_map<int, vector<char>> groups; // group_id => list of chars

        for (int i = 0; i < n; i++) {
            groups[root[i]].push_back(s[i]);
        }

        for (auto& [_, g] : groups) {
            // sort letters in each group reversed
            std::ranges::sort(g, std::ranges::greater{}); 
        }

        for (int i = 0; i < n; i++) {
            res[i] = groups[root[i]].back();
            groups[root[i]].pop_back();
        }

        return res;
    }
};