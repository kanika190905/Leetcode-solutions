class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26,0);
        vector<int> temp;
        int cnt=0;
        for(int i=0;i<s.length();i++){
            if(freq[s[i]-'a']==0){
                freq[s[i]-'a']++;
                cnt++;
            }
            else{
               freq[s[i]-'a']++; 
            }
        }
       for(int i=0;i<26;i++){
        if(freq[i]>0)
        temp.push_back(freq[i]);
       }
       sort(temp.begin(),temp.end());
       int x=cnt-k;
       int i=0,ans=0;
       while(x>0){
        ans+=temp[i];
        i++;
        x--;
       }
        return ans;
    }
};