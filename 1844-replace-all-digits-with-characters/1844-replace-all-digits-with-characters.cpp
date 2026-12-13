class Solution {
public:
    string replaceDigits(string s) {
        int n = s.size();
        string ans = "";
        for(int i =0; i<n ; i++)
        {
            if(i&1) 
            {
                ans.push_back((s[i-1]-'a') + (s[i]-'0') + 'a');
            }
            else
            {
                ans.push_back(s[i]);
            }
        }
        return ans;
    }

};