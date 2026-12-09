class Solution {
public:
    int mirrorDistance(int n) {
        int cp=n;
        int re=0;
        while(n){
            re=(re*10)+(n%10);
            n/=10;
        }
        return abs(cp-re);
    }
};