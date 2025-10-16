class Solution {
public:
    int search(vector<int>& n, int tar) {
      int st=0,en=n.size()-1;  
        while(en>=st){
            int mid=st+(en-st)/2;
            if (n[mid]==tar){
                return mid;
            }else if(n[mid]>tar){
                en=mid-1;

            }else{
                st=mid+1;
            }

        }
        return -1;
    }
};
