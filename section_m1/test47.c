// write a program to check whether a string is anagram

#include<stdio.h>
#include<string.h>


int isAnagram(char s1[], char s2[]){
     if(strlen(s1) ! strlen(s2)){
            return 0;
     }
     
     int count[26] = {0};
     for(int i = 0; s1[i] != '\0'; i++){
         count[s1[i] -'a']++;
         count[s2[i] - 'a']--;
     } 
     for(int i=0; i<26; i++){
         if(count[i] != 0){
            return 0;
         }
     
     }
   return 1;
}


int main(){

     char s1[] = "listen";
     char s2[] ="silent";
     
     if(isAnagram(s1,s2)){
        printf("Anagram");
     }
     else{
          printf("Not anagram");
     
     }
return 0;
}
