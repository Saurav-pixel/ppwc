// write a function to check a string is a palindrome


#include<stdio.h>
#include<string.h>

int isPalindrome(char s[]){
   int left = 0;
   int right = strlen(s) - 1;
   while(left < right){
        if( s[left] != s[right]){
           return 0;
        }
       left++;
       right--;
   }
   return 1;s
}


int main(){
  char s[] = "hello";
  
  if(isPalindrome(s)){
      printf("palindrome \n");
  }
  else{
      printf("not a plaindrome");
  }
  
  return 0;

}
