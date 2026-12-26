class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> a(101,0);
        for(int i=0;i<bulbs.size();i++){
            int x=bulbs[i];
            a[x]=1-a[x];
        }
        vector<int> res;
        for(int i=1;i<=100;i++){
            if(a[i]==1){
                res.push_back(i);
            }
        }
        return res;
    }
};