//program to copy string 

#include<stdio.h>
#include<string.h>

int main(){
   char name1[20];
   char name2[20];
   scanf("%[^\n]s",name1);
   //strcpy(destination, source)
   strcpy(name2,name1);
   printf("%s\n",name2);


}
