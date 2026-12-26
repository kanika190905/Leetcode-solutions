class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> nums(101,0);
        for(int i=0;i<bulbs.size();i++){
            nums[bulbs[i]]++;
        }
        vector<int> ans;
        for(int i=1;i<=100;i++){
            if( nums[i]%2!=0){
                ans.push_back(i);
            }
        }
        return ans;
    }
};