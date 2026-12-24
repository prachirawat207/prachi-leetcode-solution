class Solution {
public:
 int find(vector <int> &a){
    int maxc=-1;
            for(int i=0;i<256;i++){
             maxc=max(maxc,a[i]);
            }
            return maxc;
        }
    int characterReplacement(string s, int k) {
       vector<int>f(256,0);
       int res=INT_MIN,low=0,high=0,len=0;
       for(int high=0;high<s.size();high++){
        f[s[high]]++;
        int maxcnt=find(f);
         len =high-low+1;
       int  diff=len-maxcnt;
        while(diff>k){
            f[s[low]]--;
            low++;
             int maxcnt=find(f);
         len =high-low+1;
         diff=len-maxcnt;
        }
        len=high-low+1;
    res=max(len,res);
       }
       return res;
    }
};