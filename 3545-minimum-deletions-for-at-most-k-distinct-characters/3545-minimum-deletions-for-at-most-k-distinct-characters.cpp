class Solution {
    typedef pair<int,char>T;
public:
    int minDeletion(string s, int k) {

        unordered_map<char,int>mpp;
        for(auto ch:s) mpp[ch]++;
        ///
        priority_queue<T,vector<T>,greater<T>>pq;

        for(auto m:mpp) pq.push({m.second,m.first});

        int remove = pq.size() - k;

        if(pq.size()<=k) return 0;
        int deletion = 0;
        while(remove--)
        {
            deletion+=pq.top().first;
            pq.pop();
        }

        return deletion;        
    }
};