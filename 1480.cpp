include<iostream>
include<vector>
using namespace std;

vector<int>runningSum(vector<int>&nums){
    for(int i=1;i<nums.size();i++){
        nums[i]=nums[i]+nums[i-1]
    }
    return nums;
}
int main(){
    vector<int>nums={1,2,3,4};
    vector<int>ans=runningSum(nums);
    cout<<"Running Sum:";
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<"";
    }
    return 0;
}
