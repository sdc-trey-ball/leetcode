class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        map<int, int> mp;
        for(int i{0}; i < nums.size(); ++i) {
		int n = nums.at(i);		
		if(mp.contains(n)){
			return {i, mp[n]};	
		}            
		mp[target - n] = i;
        }
        return {};
    }
};
