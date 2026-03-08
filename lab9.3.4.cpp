#include <stdio.h>
#define MAX 50
int countVowel(char [ ]);
int countonebyone(char[]);

int main() {
	char text[MAX];
	int cVowel;
	printf("Enter text : ");
	scanf("%s", text);
	cVowel = countVowel(text);
	printf("Text : [%s] has %d vowels", text, cVowel);
	countonebyone(text);
}
	
int countVowel(char t[]) {
	int i=0, count=0;
	while (i<MAX && t[i]!='\0') {
		if (t[i]=='A' || t[i]=='a' || t[i]=='E' || t[i]=='e' || t[i]=='I' || t[i]=='i' || t[i]=='O' || t[i]=='o' || t[i]=='U' || t[i]=='u'){
			count++;
		}
		i++;
	}
	return(count);
}

int countonebyone(char t[]){
	int a=0,e=0,i=0,o=0,u=0;
	int j=0;
	while(t[j]!='\0'){
		if(t[j]=='a'||t[j]=='A') a++;
		else if(t[j]=='e'||t[j]=='E') e++;
		else if(t[j]=='i'||t[j]=='I') i++;
		else if(t[j]=='o'||t[j]=='O') o++;
		else if(t[j]=='u'||t[j]=='U') u++;
		j++;
	}
	printf("\na = %d\n", a);
	printf("e = %d\n", e);
	printf("i = %d\n", i);
	printf("o = %d\n", o);
	printf("u = %d\n", u);
}
