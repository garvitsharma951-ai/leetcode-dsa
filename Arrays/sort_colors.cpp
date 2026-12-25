class Solution {
public:
    void sortColors(vector<int>& nums) {
        int zero =0;
        int one =0;
        int two=0;
        int n=nums.size();
        for(int i=0;i<n;i++){
            if(nums[i]==0)zero++;
            if(nums[i]==1)one++;
            if(nums[i]==2)two++;
        }
        int k=0;
        while(zero>0){
            nums[k]=0;
            zero--;
            k++;
        }
        while(one>0){
            nums[k]=1;
            one--;
            k++;
        }
        while(two>0){
            nums[k]=2;
            two--;
            k++;
        }
    }
};
