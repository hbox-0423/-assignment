#include <stdio.h>

main(){
	int a,b,c,d;
	
	scanf("%d",&a);
	for(b=0;b<a;b++)
		{
			scanf("%d %d",&c,&d);
			printf("%d\n",c+d);
		}
}
