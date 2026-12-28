/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* runningSum(int* nums, int numsSize, int* returnSize) {
    *returnSize =numsSize;
    int *nums1 = malloc(*returnSize * sizeof(*nums));
    for(int i=0;i<numsSize;i++){
        if(i==0){
            nums1[i]=nums[i];
        }
        else{
        nums1[i]=nums1[i-1]+nums[i];
        }
    }
    return nums1;
}