class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        set<int>st;
        for(int i:nums){
            if(!st.contains(i)){
                st.insert(i);
            }
            else{
                return true;
            }
        }
        return false;
    }
};