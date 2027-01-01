class Solution {
public:
    int maxArea(vector<int>& height) {
        int totalarea=INT_MIN,h=INT_MAX;
      int left=0,right=height.size()-1,area=0,w=0;
      while(left<=right){
        h=min(height[left],height[right]);
        w=right-left;
        area=h*w;
        totalarea=max(totalarea,area);
        if(height[left]<height[right]){
            left++;
        }
        else{
            right--;
        }
      }  
      return totalarea;
    }
};