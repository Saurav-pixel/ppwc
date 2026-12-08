#include<stdio.h>

int countOccurrancess (int arr[], int n int target){
     int count =0 ; 
         for (int i= 0; i <n ; i++){
     
            if (arr[i] == target){
                   count++;
            }
     }
     return count;

}

int main(){
     int arr[5]= {11, 12, 13, 14,15}, target = 13;
     printf("%d\n",countOccurrancess(arr,5,target));


}
