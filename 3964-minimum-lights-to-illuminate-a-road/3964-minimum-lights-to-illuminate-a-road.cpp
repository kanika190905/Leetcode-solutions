class Solution {
public:
    int minLights(vector<int>& lights) {
        int n=lights.size();
      vector<bool> visited(n,0);
      for(int i=0;i<n;i++){
        if(lights[i]==0) continue;
        int j=max(0,i-lights[i]);
        while(j<=min(n-1,i+lights[i])){
            visited[j]=1;
            j++;
        }
      }
      int cnt=0;
       for(int i=0;i<n;i++){
        if(!visited[i]){
            cnt++;
            int j=i;
             while(j<=min(n-1,i+1)){
            visited[j]=1;
            j++;
        }
        if(i+2<n){
            visited[i+2]=1;
        }
        }
       } 
       return cnt;
    }
};