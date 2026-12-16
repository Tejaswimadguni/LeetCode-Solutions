class Solution {
public:
    int candyDistribution(int numAdults, int numChildren) {
        bool bob=false;
        int time=0;
        
        while(!bob){
            int adult=4,child=8;
            int remaining = 12 - adult - child;

            adult += min(remaining, numAdults - adult);
            remaining = 12 - adult - child;

            child += min(remaining, numChildren + 1 - child);

            if (child > numChildren) {
                return time;
            }

            numAdults -= adult;
            numChildren -= child;
            time+=5;
        }

        return time;
        
    }
};