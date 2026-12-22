class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        unordered_map<int,int>f;
        int  low =0,high=0,res=INT_MIN;
        for(int high=0;high<fruits.size();high++){
         f[fruits[high]]++;
         while(f.size()>2){
            f[fruits[low]]--;
            if(f[fruits[low]]==0){
                f.erase(fruits[low]);
                         
            }
            low++;
         }
          int  len=high-low+1;
            res=max(res,len);
        }
        return res;
    }
};