#include <stdio.h>

main(){
	int n[10]={0,0,0,0,0,0,0,0,0,0};
	int a,b,c,i,j,k=0;
	
	scanf("%d %d %d",&a,&b,&c);
	i=a*b*c;
	while(i>0){
		j=i%10;
		i=i/10;
		n[j]++;
	}
	for(k;k<10;k++){
		printf("%d\n",n[k]);
	}
	
}
