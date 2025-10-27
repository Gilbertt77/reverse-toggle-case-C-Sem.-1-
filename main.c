#include <stdio.h>
#include <string.h>

int main(){

char a[101];

scanf("%s",&a);

int c = 0;
int b = strlen(a)-1;
while(c<b){
	char temp = a[c];
	a[c] = a[b];
	a[b] = temp ;
	
	c++;
	b--;

	for(int i=0;i<strlen(a);i++){
		if(a[i]>='a' && a[i]<='z'){
			a[i] = a[i] - 'a' + 'A';
		}else if(a[i]>='A' && a[i] <= 'Z'){
			a[i] = a[i] - 'A' + 'a';
		}
	}
}
	printf("%s",a);

return 0;

}
