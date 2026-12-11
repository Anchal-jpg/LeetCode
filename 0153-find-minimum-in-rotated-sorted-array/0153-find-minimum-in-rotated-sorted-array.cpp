// class Solution {
// public:
//     int findMin(vector<int>& nums) {
//         int smallest=nums[0];
//         for(int i=0;i<nums.size();i++){
//             if(nums[i]<smallest){
//                 smallest=nums[i];
//             }
//         }
//         return smallest;
        
//     }
// };

//This is thhe brute force of this code 
class Solution {
public:
    int findMin(vector<int>& arr) {
        int n=arr.size();
        int low=0;
        int high=n-1;
        int ans=INT_MAX;
        while(low<=high){
            int mid=(low+high)/2;
            if(arr[low]<=arr[mid]){
                ans=min(ans,arr[low]);
                low=mid+1;

            }else{
                ans=min(arr[mid],ans);
                high=mid-1;
            }
        }
        return ans;

        
    }
};