#include <stdio.h>

main(){
	int a,b,i=0,max=-1000000,min=1000000;//-1000000<b<1000000
	
	scanf("%d",&a);
	while(i<a){
		scanf("%d",&b);
		if(b<min)
			min=b;
		if(b>max)
			max=b;
		i++;
	}
	printf("%d %d",min,max);
}
