#include <stdio.h>
#include <ctype.h>
#define MAX 100
int sumDigit(char []);

int main(){
    char text[MAX];
    int sum;
    printf("Enter input: ");
    fgets(text, MAX, stdin);
    sum=sumDigit(text);
    printf("Sum of digit char: %d\n", sum);
}

int sumDigit(char t[]){
    int i=0;
    int sum=0;
    while(t[i]!='\0'){
        if(isdigit(t[i])){
            sum=sum+t[i]-'0';
        }
        i++;
    }
    return sum;
}
