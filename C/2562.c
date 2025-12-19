#include <stdio.h>

main(){
	int n[9],i=0,max=0,a;
	
	for(i;i<9;i++){
		scanf("%d",&n[i]);
		if(n[i]>max){
			max=n[i];
			a=i;
		}
	}
	printf("%d\n%d",max,a+1);
}
