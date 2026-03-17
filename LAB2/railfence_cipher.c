/*#include<stdio.h>
#include<string.h>
int main()
{
    char pt[30],ct[30],dt[30];
    int num_of_rails;
    int i,j,rail,dir;
    printf("Enter the plain text:");
    scanf("%[^\n]s",pt);
    printf("Enter the number of rails / depth:");
    scanf("%d",&num_of_rails);
    int lenpt=strlen(pt);
    char matrix[num_of_rails][lenpt];
    for(i=0;i<num_of_rails;i++)
    {
        for(j=0;j<lenpt;j++)
            matrix[i][j]='.';
    }
    rail=0;
    dir=1;
    for(i=0;i<lenpt;i++)
    {
        matrix[rail][i]=pt[i];
        if(rail==0)
            dir=1;
        if(rail==num_of_rails-1)
            dir=-1;

        rail+=dir;
    }
    printf("Rail Matrix:\n");
    for(i=0;i<num_of_rails;i++)
    {
        for(j=0;j<lenpt;j++)
        {
            printf("%c",matrix[i][j]);
        }
        printf("\n");
    }
    printf("\n.....Encryption.....\n");
    printf("Plain Text  : %s\n", pt);

    j=0;
    for(i=0;i<num_of_rails;i++)
    {
        for(j=0;j<lenpt;j++)
        {
            if(matrix[i][j]!='.')
                ct[strlen(ct)]=matrix[i][j];
        }
    }
    ct[lenpt]='\0';
    printf("\n Rails :%d \n",num_of_rails);
    printf("\n Cipher Text : %s\n",ct);

    printf("\n.....Decryption.....\n");
    printf("Cipher Text : %s\n", ct);

    int idx = 0;
    for(i = 0; i < num_of_rails; i++)
        for(j = 0; j < lenpt; j++)
            if(matrix[i][j] != '.')
                matrix[i][j] = ct[idx++];  //cipher back in matriox

    rail = 0;       //read in zugzag
    dir = 1;
    for(i = 0; i < lenpt; i++)
    {
        dt[i] = matrix[rail][i];
        if(rail == 0)
            dir = 1;
        if(rail == num_of_rails-1)
            dir = -1;

        rail += dir;
    }
    dt[lenpt] = '\0';
    printf("Rails       : %d\n", num_of_rails);
    printf("Plain Text  : %s\n", dt);
    return 0;
}*/
//WAP to implement Playfair cipher
#include<stdio.h>
#include<string.h>
int main()
{
    char pt[30], ct[30], dt[30];
    int num_of_rails;
    int i, j, rail, dir;
    printf("Enter the plain text: ");
    scanf("%[^\n]s", pt);
    printf("Enter the number of rails: ");
    scanf("%d", &num_of_rails);
    int lenpt = strlen(pt);
    char matrix[num_of_rails][lenpt];

    for(i = 0; i < num_of_rails; i++)
        for(j = 0; j < lenpt; j++)
            matrix[i][j] = '.';

    rail = 0;
    dir = 1;
    for(i = 0; i < lenpt; i++)
    {
        matrix[rail][i] = pt[i];
        if(rail == 0)
            dir = 1;
        if(rail == num_of_rails-1)
            dir = -1;
        rail += dir;
    }
    printf("\nRail Matrix:\n");
    for(i = 0; i < num_of_rails; i++)
    {
        for(j = 0; j < lenpt; j++)
            printf("%c", matrix[i][j]);
        printf("\n");
    }
    printf("\n.....Encryption.....\n");
    printf("Plain Text  : %s\n", pt);

    int idx = 0;
    for(i = 0; i < num_of_rails; i++)
        for(j = 0; j < lenpt; j++)
            if(matrix[i][j] != '.')
                ct[idx++] = matrix[i][j];
    ct[idx] = '\0';

    printf("Rails       : %d\n", num_of_rails);
    printf("Cipher Text : %s\n", ct);

    printf("\n.....Decryption.....\n");
    printf("Cipher Text : %s\n", ct);
    idx = 0;
    for(i = 0; i < num_of_rails; i++)
        for(j = 0; j < lenpt; j++)
            if(matrix[i][j] != '.')
                matrix[i][j] = ct[idx++];

    rail = 0;
    dir = 1;
    for(i = 0; i < lenpt; i++)
    {
        dt[i] = matrix[rail][i];
        if(rail == 0)
            dir = 1;
        if(rail == num_of_rails-1)
            dir = -1;

        rail += dir;
    }
    dt[lenpt] = '\0';
    printf("Rails       : %d\n", num_of_rails);
    printf("Plain Text  : %s\n", dt);
    return 0;
}
