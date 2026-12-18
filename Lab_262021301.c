
//Approach is based on the Divide and Conquer technique


//My code -



// #include<stdio.h>

// void devide(int arr[], int mid, int LB, int UB){
//     int i = LB;
//     int j = UB;
//     int mid = (LB+UB)/2;

//     while(int i< mid)
//     {
//         if(arr[i]= k){
//             return arr[i];
//         }
//         devide(int arr[], mid, i, j);
//     }
//     while(mid+1 <= int j <n ){
//         if(arr[i]= k){
//             return arr[k];
//         }
//         devide(int arr[], mid, i,j);
//     }
// }

//     int main(arr[], int LB, int UB, int k){
//         int i = LB;
//         int j = UB;
//         int k = 0;

//         for(inti=0; i<n; i++){
//             if(arr[i]>k){
//                 k=arr[i];
//             }
//         }
//         loc = devide(arr[], k, i,j);
//         printf("Kth smallest element: ", loc);
//     }






//Syntax mistakes fixes of my version of code for running - 


#include <stdio.h>

int divide(int arr[], int LB, int UB, int k)
{
    int pivot = arr[UB];
    int i = LB - 1;

    // Partition
    for (int j = LB; j < UB; j++)
    {
        if (arr[j] < pivot)
        {
            i++;

            int temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
        }
    }

    int temp = arr[i + 1];
    arr[i + 1] = arr[UB];
    arr[UB] = temp;

    int pos = i + 1;

    // Check pivot position
    if (pos == k - 1)
        return arr[pos];

    if (pos > k - 1)
        return divide(arr, LB, pos - 1, k);

    return divide(arr, pos + 1, UB, k);
}

int main()
{
    int arr[100], n, k, loc;

    printf("Enter array size: ");
    scanf("%d", &n);

    printf("Enter elements: ");

    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("Enter k: ");
    scanf("%d", &k);

    if (k < 1 || k > n)
    {
        printf("Invalid k");
        return 0;
    }

    loc = divide(arr, 0, n - 1, k);

    printf("Kth smallest element: %d", loc);

    return 0;
}

