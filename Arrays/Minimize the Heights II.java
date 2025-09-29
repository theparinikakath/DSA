// User function Template for Java
class Solution {
    int getMinDiff(int[] arr, int k) {
        // code here
        Arrays.sort(arr);
        int diff=0;
        diff=arr[arr.length-1]-arr[0];
        //int n=arr.length;
        int max=0,min=0;
        for(int i=1;i<arr.length;i++){
            if(arr[i]-k<0)
            continue;
            min=Math.min(arr[0]+k,arr[i]-k);
            max=Math.max(arr[i-1]+k,arr[arr.length-1]-k);
            diff = Math.min(diff,max-min);
        }
        return diff;
    }
    
}