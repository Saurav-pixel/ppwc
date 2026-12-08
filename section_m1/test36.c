#include<stdio.h>
#include<string.h>

#define max 100   // macro and preprocessor directive

// function for linear search
int ls(int arr[], int n, int val){
    for(int i=0; i< n; i++){
       if(arr[i] == val){
           return i;
       }
    }
    return -1
}

// binary search
int bs(int arr[], int n, int val){
    int low = 0, high= n-1;
    while(low <= high){
         int mid = (low + (high-low)/2);
         if(arr[mid] == key){
              return mid;
         }
         else if( arr[mid] < val){
            low = mid+1;
         }
         else{
            high = mid-1;
         }    
    }
return -1;
}

void print(int arr[], int n){
    for(int i=0; i<n; i++){
        printf("%d \n", arr[i]);
    
    }


int main(){
int arr[max],n,val,ans;
printf("number of elements to store in array \n");
scanf("%d", &n);
//inserting elements in the array
for(int i=0; i<n; i++ ){

     scanf("%d",&arr[i]);
     
}

int choice;


do {
   printf("choices\n");
   printf("1. linear search \n");
   printf("2. binary search \n");
   printf("3. print array \n");
   printf("4. exit from program \n");
   printf("enter choice");
   scanf("%d", &choice);

switch(choice){
case 1:  
     printf("number you are searching ?\n");
     scanf("%d", &val);
     ans = ls(arr,n,val);
     printf("%d",ans);
     break;

case 2: 
       printf("number you are searching ?\n");
      scanf("%d", &val);
      ans = bs(arr,n,val);
      printf("%d",ans);
      break;

case 3: 

      print(arr,n);
      break;
      
 case 4:
      printf("exiting program \n");
      break;

default:
     printf("invalid choice \n");
  }
}while(choice !=4);

return 0;
}




