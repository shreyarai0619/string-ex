#include<stdio.h>

int main(){
    char str[100];
    int i=0,len=0;

    printf("enter any string:");
    scanf("%s",str);
    while(str[len]!='\0'){
        len++;
    }
    for(i=0;i<len/2;i++){
      if(str[i]!=str[len-i-1]){
        printf("the given string is not palindrome");
        

      }
    }
    printf("the given string is palindrome");
    return 0;
}