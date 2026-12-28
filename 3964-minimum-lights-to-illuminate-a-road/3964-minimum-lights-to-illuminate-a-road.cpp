class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();

        vector<int> cover (n+1, 0);

        for(int i = 0; i < n; i++){
            if(lights[i] != 0){
                int v = lights[i];
                
                int l = max(0, i-v);
                int r = min(n-1, i+v);
                cover[l]++;
                cover[r+1]--;
            }
        }

        for(int i = 1; i <= n-1; i++){
            cover[i] += cover[i-1];
        }
        int cnt = 0;
        for(int i = 0; i < n; i++){
            if(cover[i] == 0){
                cover[i] = 1;
                if(i < n-1) cover[i+1] = 1;
                if(i < n-2) cover[i+2] = 1;
                cnt++;  
            }
        }
        return cnt;
    }
};