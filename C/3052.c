#include <stdio.h>

main(){
	int n[42]={0,};
	int a,i,j=0;
	for(i=0;i<10;i++){
		scanf("%d",&a);
		n[a%42]++;
	}
	for(i=0;i<42;i++){
		if(n[i]!=0){
			j++;
		}
	}
	printf("%d",j);
}
