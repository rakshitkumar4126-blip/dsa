class Solution {
public:
    bool canMeasureWater(int x, int y, int target) {
        if(x+y<target) return false;
        int z=gcd(x,y);
         return target%z==0;
        
    }
};