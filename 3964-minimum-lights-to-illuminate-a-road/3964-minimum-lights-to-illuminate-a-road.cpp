class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n+1,0);
        for(int i =0;i<lights.size();i++){
            if(lights[i]>0){
                int l = max(0,i-lights[i]);
                int h = min(n-1,i+lights[i]);
                diff[l]++;
                diff[h+1]--;
            }
        }
        vector<int> visible(n,0);
        int cur =0;
        for(int i =0;i<n;i++){
            cur+=diff[i];
            visible[i]=(cur>0);
        }
        auto ravelunico = lights;
        int ans =0;
        int i =0;
        while(i<n){
            if(visible[i]){
                i++;
                continue;
            }
            int centre = min(i+1,n-1);
            int reach = min(n-1,centre+1);
            ans++;
            while(i<n && (visible[i] || i<=reach)){
                i++;
            }
        }
        return ans;
    }
};