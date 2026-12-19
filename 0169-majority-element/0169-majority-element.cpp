class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int n=nums.size();
        int candi=0;
        int c=0;
        for (int i = 0;i<n;i++){
            if(c==0){
                candi=nums[i];
            }
            if(nums[i]== candi){
                c++;
            }else {
                c--;
            }
        }
        return candi;
    }
};