class Solution {
public:
    int lengthOfLongestSubstring(string s) {
      int l=0,r=0;
      map<char,int> hashmap;
      int maxlen = 0;
      while(r<s.size())
      {
         auto it = hashmap.find(s[r]);
         if(it != hashmap.end() && (it->second>=l && it->second<=r)) 
         {
            int index = it->second;
           
            l=index+1;
         }
       hashmap[s[r]] = r;
            maxlen = max(maxlen, r - l + 1);
            r++;
      }
      return maxlen;
    }
};