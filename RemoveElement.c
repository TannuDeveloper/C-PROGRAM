#include<stdio.h>
int removeElement(int *,int,int);
int main()
{
    // Input size of array
    int nums1Size,val;
    printf("Enter nums1 size\n");
    scanf("%d",&nums1Size);
    // Create array
    int nums[nums1Size];
    // Input array elements
    printf("Enter value into nums1\n");
    for(int i=0;i<nums1Size;i++)
    {
        scanf("%d",&nums[i]);
    }
    // Input value to remove
    printf("Enter remove value\n");
    scanf("%d",&val);
    // Call function
    int result = removeElement(nums,nums1Size,val);
    printf("New Length = %d\n",result);
    return 0;
}
int removeElement(int* nums, int numsSize, int val) {
    int n=numsSize; //Store current array size
    
    
    for(int i=0;i<n;i++)
    {
        // Check if current elemets to matches val
        if(nums[i] == val)
        {
            // Shift remaining elements to the left
            for(int j=i;j<n-1;j++)
            {
                nums[j]=nums[j+1];
            }
             n--;  // Decrease array size
        i--;   //Reckeck the same index after shifting
        }
       
    } 
    return n;  //Return new length
}