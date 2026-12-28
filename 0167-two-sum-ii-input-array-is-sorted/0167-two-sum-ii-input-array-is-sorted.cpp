class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
     int A = 0;
     int B = nums.size() - 1;
     while(A < B){
        if (nums[A] + nums[B] == target){
            return {A+1, B+1};
        }
        else if(nums[A] + nums[B] > target){
            B--;
        }
        else{
            A++;
        }
     }
     return {};
    }
};