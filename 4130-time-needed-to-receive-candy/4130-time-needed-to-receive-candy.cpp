class Solution {
public:
    int candyDistribution(int a, int c) {
        if(a/4>=c/8){
            return (c/8)*5;
        }
        return 5*((a+c)/12);

        
    }
};