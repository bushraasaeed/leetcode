#include<stdio.h>
#include<string.h>
int main(){
	int n;
	printf("enter the number of words: ");
	scanf("%d",&n);
	char words[n][50];
	for(int i=0;i<n;i++){
		printf("enter the word: ");
		scanf("%s",&words[i]);
	}
	char orignal[n][50];
	for(int i=0;i<n;i++){
strcpy(orignal[i],words[i]);
	}
	char temp;
	for(int i=0;i<n;i++){
	int len=strlen(words[i]);
		for(int j=0;j<len;j++){
		temp=words[i][j];
		words[i][j]=words[i][len-1-j];
		}
	}
	int count=0;
	for(int i=0;i<n;i++){
		int len=strlen(words[i]);
		for(int j=0;j<len;j++){
		if(orignal[i][j]==words[i][j]){
			count++;
		}		
}
if(count==len){
			printf("palindrome found: %s",orignal[i]);
			break;
		}
		else{
			count=0;
		}
}
if(count==0){
	printf("palindrome not found.");
}
return 0;
}