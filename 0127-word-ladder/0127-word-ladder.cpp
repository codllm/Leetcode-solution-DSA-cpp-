class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {

        unordered_set<string>seen(wordList.begin(),wordList.end());

        if(!seen.count(endWord)) return 0; //cannot reach there so return 0 coz 

        queue<string>q;
        q.push(beginWord);
        seen.insert(beginWord);

        int level = 1;
        while(!q.empty())
        {
            int size = q.size();
            for(int k=0;k<size;k++)
            {
                string s = q.front();
                q.pop();

                if(s==endWord) return level;
                
                for(int i=0;i<s.size();i++)
                {
                    string temp = s;
                    for(char ch='a';ch<='z';ch++)
                    {
                        temp[i] = ch;

                        if(seen.count(temp)) //exits into seen so i push this newformed string
                        {
                            q.push(temp);
                            seen.erase(temp);
                        }
                    }
                }
            }
            level+=1;
        }
        return 0;
        
    }
};