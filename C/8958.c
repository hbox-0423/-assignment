#include <stdio.h>

int main(void){
	char a[100];
	int i,j=0,k=0,n,sum=0;
	
	scanf("%d", &n);
	for(i=0;i<n;i++){
		scanf("%s", &a);
		while(a[k]!=0){
			if(a[k]=='O'){
				j++;
				sum=sum+j;
			}	
			else
				j = 0;
			k++;
		}
		printf("%d\n", sum);
		k = 0;
		j = 0;
		sum = 0;
	}
}
