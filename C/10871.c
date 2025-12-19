#include<stdio.h>

main(){
    int a,b,c,d;

    scanf("%d %d",&a,&b);

    for(d=0;d<a;d++)
	{
        scanf("%d", &c);
        if(b>c)
            printf("%d ",c);
    }
}
