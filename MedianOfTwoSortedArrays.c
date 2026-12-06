#include<stdio.h>
double findMedianSortedArrays(int * num1,int nums1Size,int *nums2,int nums2Size);
int main()
{
     int nums1Size,nums2Size;
     printf("Enter nums1 Size\n");
     scanf("%d",&nums1Size);
     printf("Enter nums2 size\n");
     scanf("%d",&nums2Size);
     int nums1[nums1Size];
     int nums2[nums2Size];
     printf("Enter nums1 value\n");
     for(int i=0;i<nums1Size;i++)
     {
        scanf("%d",&nums1[i]);
     }
     printf("Enter a nums2\n");
     for(int j=0;j<nums2Size;j++)
     {
        scanf("%d",&nums2[j]);
     }
     double result = findMedianSortedArrays(nums1,nums1Size,nums2,nums2Size);
     printf("Median = %lf\n",result);
    return 0;
}
double findMedianSortedArrays(int* nums1, int nums1Size, int* nums2, int nums2Size) {
    int k=0,j=0;
    int total = nums1Size + nums2Size;
    int nums3[total];
    double s;
    int mid;
    int i=0;
   
    // Marge both arrays
      while((i<nums1Size) && j<(nums2Size))
      {
        if(nums1[i] < nums2[j])
        {
            nums3[k] = nums1[i];
            k++;
           
            i++;
        }
        else
        {
            nums3[k] = nums2[j];
            j++;
            k++;
        
        }
      } 
      
    //  Copy remaining elements of second aarys
      if(i == nums1Size)
      {
        while(j<nums2Size)
        {
            nums3[k]= nums2[j];
            j++;
            k++;  
        }
    }
    // Copy remaining elements of first arrays
      if(j==nums2Size)
      {
        while(i<nums1Size)
        {
            nums3[k]=nums1[i];
            i++;
            k++;
        }
      }
    //  Find Median
      mid = total/2;
      if(total % 2 != 0)
      {
         s =  nums3[mid];
         return s;
      } 
      else{
      
         s=(nums3[mid] + nums3[mid -1])/2.0;
       
      }
    
     return s;
   
}