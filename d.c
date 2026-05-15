#include<stdio.h>
// int main() {
//     int n;
//     printf("enter the size of students");
//     scanf("%d",&n)
//     float arr[n]={9,6,8,2,1,};
//     printf("start entering your elements");
//     for(int i=0;i<n;i++){
//         scanf("%f",&arr[i]);
//     }

//    
// int temp,i=0,j=0;
//     for(i=0;i<n;i++){
//         for(j=0;j<n;j++){
//             if(arr[j]<arr[j+1]){
//                 temp=arr[j];
//                 arr[j]=arr[j+1];
//                 arr[j+1]=temp;
//             }
//         }
//     }

//     for(i=0;i<n;i++){
//         printf("%.2f  ",arr[i]);
//     }}



    // 2
//     #include<stdio.h>
// int main() {
//     int n;
//     printf("enter the size of items you have");
//     scanf("%d",&n);
//     float arr[n];
//     printf("start entering your cost of the items");
//     for(int i=0;i<n;i++){
//         scanf("%f",&arr[i]);
//     }
// int i=0,min=0,j=0,op=0;
// for(i=0;i<n;i++){
//     min=i;
//     for(j=i+1;j<n;j++){
//         if(arr[min]>arr[j])
//         min=j;
//     }
//     op=arr[i];
//     arr[i]=arr[min];
//     arr[min]=op;
// }
// for(i=0;i<n;i++){
// printf("%.2f  ",arr[i]);

// }}


//3
// #include<stdio.h>
// int main() {
//     int n,i;
//     printf("enter the number of elements you want to enter");
//     scanf("%d",&n);

//     // i taken float because when we use this data type it can automaticilly type cast into int if we want
//     float arr[n];
//     printf("start entering the intgers or decimals");
//     for(int i=0;i<n;i++){
//         scanf("%f",&arr[i]);
//     }
//     int j;
//     for(i=0;i<n;i++){
//        j=i-1;
//        min=arr[j]
// while(j>=0 && arr[j]>min){
//     arr[j+1]=arr[j];
//     j--;
// }
        
        
//     }
//     for(j=0;j<n;j++){
//         printf("%d",arr[j]);
//     }



// }

// 4
// #include<stdio.h>
// void merge(int a[],int low,int mid,int high){
//     int i=low,j=mid+1,k=low,temp[100];
//     while(i<=mid && j<=high){
//         if(a[i]<=a[j]) temp[k++]=a[i++];
//         else temp[k++]=a[j++];
//     }
//     while(i<=mid) temp[k++]=a[i++];
//     while(j<=high) temp[k++]=a[j++];
//     for(i=low;i<=high;i++) a[i]=temp[i];
// }

// void mergesort(int a[],int low,int high){
//     int mid;
//     if(low<high){
//         mid=(low+high)/2;
//         mergesort(a,low,mid);
//         mergesort(a,mid+1,high);
//         merge(a,low,mid,high);
//     }
// }

// int main(){
//     int n,i;
//     printf("Enter number of roll numbers: ");
//     scanf("%d",&n);
//     int a[100];
//     printf("start entering roll numbers:\n");
//     for(i=0;i<n;i++) scanf("%d",&a[i]);
//     mergesort(a,0,n-1);
//     printf("Sorted roll numbers:\n");
//     for(i=0;i<n;i++) printf("%d ",a[i]);

// }

// 5
// #include<stdio.h>
// void quicksort(int a[], int low, int high){
//     int i=low,j=high,pivot=a[low],temp;
//     if(low<high){
//         while(i<j){
//             while(a[i]<=pivot && i<high) i++;
//             while(a[j]>pivot) j--;
//             if(i<j){
//                 temp=a[i];
//                 a[i]=a[j];
//                 a[j]=temp;
//             }
//         }
//         temp=a[low];
//         a[low]=a[j];
//         a[j]=temp;
//         quicksort(a,low,j-1);
//         quicksort(a,j+1,high);
//     }
// }

// int main(){
//     int n,i;
//     printf("Enter number of roll numbers: ");
//     scanf("%d",&n);
//     int a[n];
//     printf("Enter roll numbers:\n");
//     for(i=0;i<n;i++) scanf("%d",&a[i]);
//     quicksort(a,0,n-1);
//     printf("Sorted roll numbers:\n");
//     for(i=0;i<n;i++) printf("%d ",a[i]);
//     return 0;
// }