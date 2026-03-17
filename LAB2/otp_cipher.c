//wap to implement OTP Cipher
#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include<time.h>
int main()
{
   char pt[30],key[30],ct[30];
   int i,lenpt;
   printf("Enter the plain text:");
   scanf("%[^\n]s",pt);
   lenpt=strlen(pt);
   srand(time(0));
   for(i=0;i<lenpt;i++)
   {
        if(pt[i]==' ')
            key[i]=' ';
        else
            key[i]=(rand()%26)+97;
   }
   key[i]='\0';

   printf("\n........Encryption Process.......\n");
   printf("\n Plain Text:");
   puts(pt);
   printf("Key:");
   puts(key);
   for(i=0;i<lenpt;i++)
    {
        if(pt[i]==' ')
            ct[i]=' ';
        else
            ct[i]=(((pt[i]-97)+(key[i]-97))%26)+65;
   }
   ct[i]='\0';
   printf("Cipher Text:");
   puts(ct);

   printf("\n......Decryption Process........\n");
   printf("Cipher Text:");
   puts(ct);
   printf("Key:");
   puts(key);
    for(i=0;i<lenpt;i++)
    {
        if(ct[i]==' ')
            pt[i]=' ';
        else
            pt[i]=(((26+ct[i]-65)-(key[i]-97))%26)+97;
   }
   pt[i]='\0';
   printf("Plain Text:");
   puts(pt);

   printf("Written by Pamisha Bhattarai,rollno:24");
   return 0;
}
