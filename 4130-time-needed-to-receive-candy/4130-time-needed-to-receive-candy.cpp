class Solution {
public:
    int candyDistribution(int adult, int child) {
        int l=adult/4;
        int r=child/8;
        if(l>r){
            return 5*r;
        }
        return 5*((child+adult)/12);
    }
};