 #include<stdio.h>
void main()
{
    int m[10][10],t[10][10],n,r,c;
    printf("\n enter matrix size n");
    scanf("%d",&n);
    printf("\n enter matrix data element ");
    for(r=0;r<=n-1;r++)
    {
        for(c=0;c<=n-1;c++)
    scanf("%d",&m[r][c]);
}
for(r=0;r<=n-1;r++)
{
    for(c=0;c<=n-1;c++)
    t[r][c]=m[c][r];
}
printf("\n transpose matrix \n");
for(r=0;r<=n-1;r++)
{
    for(c=0;c<=n-1;c++)
    printf("%d",t[r][c]);
    printf("\n");
}
getch();
}