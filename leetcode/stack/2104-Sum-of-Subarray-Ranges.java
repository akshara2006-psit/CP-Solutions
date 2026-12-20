class Solution {
    public long subArrayRanges(int[] nums) {
        long sum=0;
        int n=nums.length;
        for(int i=0;i<n;i++){
            int maxi=nums[i];
            int mini=nums[i];
            for(int j=i;j<n;j++){
                maxi=Math.max(maxi,nums[j]);
                mini=Math.min(mini,nums[j]);

                sum =sum+(long)(maxi-mini);
            }
            

        }
        return sum;
    }
}