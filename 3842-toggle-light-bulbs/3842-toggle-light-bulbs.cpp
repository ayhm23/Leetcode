class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        set<int> st;
        for(int x : bulbs){
            if(st.find(x) == st.end()){
                st.insert(x);
            }
            else{
                st.erase(x);
            }
        }
        return vector<int> (st.begin(), st.end());
    }
};