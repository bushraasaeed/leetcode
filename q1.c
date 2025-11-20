#include<stdio.h>
#include<string.h>
#include<ctype.h>
int vowel(char c){
	c=tolower(c);
    	return (c=='a'||c=='e'||c=='i'||c=='o'||c=='u');
}
char* reverseVowels(char* s){
int len=strlen(s);
char position[len];
int count=0;
char temp;
    
for(int i=0;i<len;i++){
	if(vowel(s[i])){
		position[count++]=i;
	}
}
for(int i=0;i<count/2;i++){
	temp=s[position[i]];
s[position[i]]=s[position[count-1-i]];
s[position[count-1-i]]=temp;
}

	return s;
}
int main(){
	char w[20];
	printf("Enter a word: ");
	scanf("%s",&w);
	w[20]=reverseVowels(w);
	printf("%s",w);
	return 0;
}