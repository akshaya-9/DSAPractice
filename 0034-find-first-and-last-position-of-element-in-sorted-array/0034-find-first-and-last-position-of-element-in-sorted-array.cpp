class Solution {
private:
   int leftcnt(vector<int>& nums,int target) {
    int ans=-1;
    int l=0,h=nums.size()-1;
    while(l<=h) {
        int mid=(l+h)/2;
        if(nums[mid]==target) {
            ans=mid;
            h = mid-1;
        } else if(nums[mid]<target) {
            l=mid+1;
        } else {
            h=mid-1;
        }
    }
    return ans;
   }
   int rightcnt(vector<int>&nums, int target){
    int ans=-1;
    int l=0,h=nums.size()-1;
    while(l<=h) {
        int mid=(l+h)/2;
        if(nums[mid]==target) {
            ans=mid;
            l=mid+1;
        } else if(nums[mid]<target) {
            l=mid+1;
        } else {
            h=mid-1;
        }
    }
    return ans;
   }
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        vector<int> ans;
        int left = leftcnt(nums, target);
        int right = rightcnt(nums, target);
        ans.push_back(left);
        ans.push_back(right);
        return ans;
    }
};