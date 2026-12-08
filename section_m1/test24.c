#include<stdio.h>
void reversearray(int arr[],int n){
      int left = 0;
      int right = n-1;
      while( left < right){
           int temp = arr[left];
           arr[left] = arr[right];
           arr[right] = temp;
           left++;
           right--;
      }
}

int main(){
    int arr[5]= {10, 11, 12, 13, 15} ;
     reversearray(arr,5);
     for(int i= 0; i < 5; i ++){
         printf("%d", arr[i]);
     }

}
