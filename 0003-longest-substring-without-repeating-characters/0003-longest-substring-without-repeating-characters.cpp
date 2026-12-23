class Solution {
public:
    int lengthOfLongestSubstring(string s) {
     int high=0,low=0,res=INT_MIN,len=0;
     unordered_map<char,int>f;
     for(int high=0;high<s.size();high++){
        f[s[high]]++;
        if(f.size()<high-low+1){
            f[s[low]]--;
            if(f[s[low]]==0){
                f.erase(s[low]);
            }
            low++;
        }
        len=high-low+1;
        res=max(res,len);
     }
     if(res==INT_MIN){
        return 0;
     }
     return res;   
    }
};