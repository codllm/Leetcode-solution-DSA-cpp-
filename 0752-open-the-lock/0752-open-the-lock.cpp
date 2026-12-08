class Solution {
public:
    int openLock(vector<string>& deadends, string target) {
        string start = "0000";

        // seen contains deadends and combinations already added to the queue.
        set<string> seen(deadends.begin(), deadends.end());

        if (seen.find(start) != seen.end()) {
            return -1;
        }

        queue<string> q;
        seen.insert(start);
        q.push(start);

        int turns = 0;

        while (!q.empty()) {
            int levelSize = q.size();

            // Every combination in this level takes exactly 'turns' moves.
            for (int k = 0; k < levelSize; k++) {
                string current = q.front();
                q.pop();

                if (current == target) {
                    return turns;
                }

                for (int i = 0; i < 4; i++) {
                    string inc = current;
                    string dec = current;

                    inc[i] = (current[i] == '9') ? '0' : current[i] + 1;
                    dec[i] = (current[i] == '0') ? '9' : current[i] - 1;

                    if (seen.find(inc) == seen.end()) {
                        seen.insert(inc);
                        q.push(inc);
                    }

                    if (seen.find(dec) == seen.end()) {
                        seen.insert(dec);
                        q.push(dec);
                    }
                }
            }

            turns++;
        }

        return -1;
    }
};