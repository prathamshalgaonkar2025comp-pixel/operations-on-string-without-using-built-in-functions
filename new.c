#include <stdio.h>

void main() {
    char string1 [50],string2 [50];
    int i,j,length1=0,length2=0;
    
    printf("Enter the first string = ");
    scanf("%s",string1);
    
      printf("Enter the second string = ");
    scanf("%s",string2);
    
    
    for (i=0; string1[i] != '\0' ; i++)
    {
        length1++;
    }
    
    printf("Length of the string %s = %d\n",string1,length1);
    
    
    for (j=0; string2[j] != '\0' ; j++)
    {
        length2++;
    }
    
printf("Length of the string %s = %d\n",string2,length2);


if (length1 < length2){
    printf("Length of the string %s is more than string %s ",string2,string1);
}

else if (length2 < length1){
    printf("Length of the string %s is more than string %s ",string1,string2);
}

else {
    printf("Length of both the strings is equal ");
}
}
