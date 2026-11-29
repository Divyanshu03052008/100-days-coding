/*Q101: Write a Program to take a sorted array(say nums[]) and an integer (say target) as inputs. The elements in the sorted array might be repeated. You need to print the first and last occurrence of the target and print the index of first and last occurrence. Print -1, -1 if the target is not present.
*/
#include <stdio.h>

int main()
{
    
    int target;
    int n;
    printf("enter the array size:\n");
    scanf("%d\n",&n);
    int nums[n];
    for(int i=0;i<n;i++){
        scanf("%d\n",&nums[i]);
    }
    printf("enter your target:\n");
    scanf("%d\n",&target);

    int first = -1, last = -1;

    // Find first occurrence
    for (int i = 0; i < n; i++)
    {
        if (nums[i] == target)
        {
            first = i;
            break;
        }
    }

    // Find last occurrence
    for (int i = n - 1; i >= 0; i--)
    {
        if (nums[i] == target)
        {
            last = i;
            break;
        }
    }

    printf("%d,%d\n", first, last);

    return 0;
}
