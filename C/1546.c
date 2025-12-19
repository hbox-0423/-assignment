#include <stdio.h>

main(){
	int a,i;
	float sum=0,c,max=0,s[1000]={0,};
	scanf("%d",&a);
	for(i=0;i<a;i++){
		scanf("%d",&s[i]);//점수
		if(s[i]>max){
			max=s[i];//max 구하기 
		}
	}
	for(i=0;i<a;i++){
		sum=sum+(s[i]/max*100);
	}
	c=sum/a;
	printf("%f\n",c);
	printf("%d",max);
}
