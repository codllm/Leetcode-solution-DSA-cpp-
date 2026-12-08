class Solution {
public:
    int openLock(vector<string>& deadends, string target) {
        string start = "0000";
        set<string> seen(deadends.begin(), deadends.end());

        if (seen.count(start)) return -1;

        queue<string> q;
        seen.insert(start);
        q.push(start);

        int level = 0;

        while (!q.empty()) {
            int n = q.size();

            for (int k = 0; k < n; k++) {
                string temp = q.front();
                q.pop();

                if (temp == target) return level;

                for (int i = 0; i < 4; i++) {
                    string inc = temp;
                    string dec = temp;

                    inc[i] = (temp[i] == '9') ? '0' : temp[i] + 1;
                    dec[i] = (temp[i] == '0') ? '9' : temp[i] - 1;

                    if (seen.insert(inc).second) q.push(inc);
                    if (seen.insert(dec).second) q.push(dec);
                }
            }

            level++;
        }

        return -1;
    }
};