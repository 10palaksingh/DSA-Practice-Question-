class Solution {
public:
    int maxContainers(int n, int w, int maxWeight) {
        int e = n*n, t= maxWeight/w;
        return min(e,t);
    }
};