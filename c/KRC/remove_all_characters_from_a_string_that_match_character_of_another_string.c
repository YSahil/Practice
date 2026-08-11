#include <stdio.h>

void squeeze(char s2[], char s1[]){
	int i = 0, j = 0, k = 0;
	
	for(; s1[k] != '\0'; k++){
		for(i = 0, j = 0;s2[i] != '\0'; i++) if(s2[i] != s1[k]) s2[j++] = s2[i];
		s2[j] = '\0';
		i = j = 0;
	}
	
	printf("%s \n %s",s1, s2);
}

int main(){
char name1[] = "sahilyadavismyname";
char name2[] = "ayush";
squeeze(name1,name2);

}

// It works as intended but gemini has another apporch of using a flag to determine if given filter contains a chosen leter 
// from the given string and then based on that we either delete the letter or move on to find the next 