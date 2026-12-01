class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {

        vector<int> ls;
        map<int,int> mpp;
        int n = nums.size();
        int mini = n/3 + 1;

        for(int i = 0; i < n; i++){
            mpp[nums[i]]++;
        }

        for(auto it : mpp){
            if(it.second >= mini){
                ls.push_back(it.first);
            }
        }

        return ls;
    }
};