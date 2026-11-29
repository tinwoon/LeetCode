class Solution {
public:
    string alienOrder(vector<string>& words) {
        unordered_map<char, unordered_set<char>> adj;
        unordered_map<char, int> indeg;

        // 1) 노드 등록
        for (auto& w : words)
            for (char c : w) indeg[c] = 0;

        // 2) 간선 추출
        for (int i = 0; i + 1 < words.size(); i++) {
            string& a = words[i];
            string& b = words[i + 1];
            int n = min(a.size(), b.size());
            int j = 0;
            for (; j < n; j++) {
                if (a[j] != b[j]) {
                    if (adj[a[j]].insert(b[j]).second) indeg[b[j]]++;
                    break;
                }
            }
            if (j == n && a.size() > b.size()) return "";  // 접두사 위반
        }

        // 3) 위상 정렬
        queue<char> q;
        for (auto& [c, d] : indeg)
            if (d == 0) q.push(c);

        string res;
        while (!q.empty()) {
            char c = q.front(); q.pop();
            res += c;
            for (char nx : adj[c])
                if (--indeg[nx] == 0) q.push(nx);
        }
        return res.size() == indeg.size() ? res : "";
    }
};