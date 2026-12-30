class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        map<string,int> mp;
        for(string x:arr){
            mp[x]++;
        }
        string ans="";
        for(int i=0;i<arr.size();i++){
            int f=mp[arr[i]];
            if(f==1){
                k--;
            }
            if(k==0){
                ans=arr[i];
                break;
            }
        }
        return ans;
    }
};