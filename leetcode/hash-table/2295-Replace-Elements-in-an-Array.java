class Solution {
    public int[] arrayChange(int[] nums, int[][] operations) {
        int n=nums.length;
        HashMap<Integer,Integer> mp=new HashMap<>();
        for(int i=0;i<n;i++){
            mp.put(nums[i],i);
        }
        
        for(int[] arr:operations){
            int old=arr[0];
            int newv=arr[1];
            int idx=mp.get(old);
            nums[idx]=newv;
            mp.remove(old);
            mp.put(newv,idx);
        }
        return nums;
    }
}