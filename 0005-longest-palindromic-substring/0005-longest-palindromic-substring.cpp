class Solution {
    private:
    int ispalindrome(string& s,int left,int right)
    {
        while(left >=0 && right<s.size())
        {
            if(s[left] == s[right])
            {
                left--;
                right++;
            }
            else break;
        }

        return right-left-1;
    }
public:
    string longestPalindrome(string s) {

        int maxLength = 0;
        int left = 0;
        int right = 0;
        for(int i=0;i<s.size();i++)
        {
            //palindrome can-be of odd or even length also

            int evenLength = ispalindrome(s,i,i-1);
            int oddLength = ispalindrome(s,i,i);
            if(maxLength < max(evenLength,oddLength))
            {
                maxLength = max(evenLength,oddLength);
                if(evenLength < oddLength)
                {
                    left = i - (oddLength/2);
                    right = i+(oddLength/2);
                }
                else
                {
                    left = i-(evenLength/2);
                    right = i+(evenLength/2)-1; 
                }
            }
        }

        return s.substr(left,right-left+1);
        
    }
};