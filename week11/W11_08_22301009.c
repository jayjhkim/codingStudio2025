#include <stdio.h>
#include <string.h>

int main() {
    int size;
    fscanf(stdin,"%d",&size);
    getchar();
    printf("Count : %d\n", size);
    
    char names[size][100];
    for(int i=0; i<size; i++){
        fgets(names[i],sizeof(names[i]),stdin);
        if(names[i][strlen(names[i])-1]=='\n') names[i][strlen(names[i])-1]='\0';
    }
    
    int long_index=0;
    int short_index=0;
    int len;
    int longlen=strlen(names[0]);
    int shortlen=strlen(names[0]);
    
    for(int i=0; i<size; i++){
        len=strlen(names[i]);
        if(len>longlen){
            longlen=len;
            long_index=i;
        }
        if(len<shortlen){
            shortlen=len;
            short_index=i;
        }
    }

    printf("Longest name : %s\n", names[long_index]);
    printf("Shortest name : %s", names[short_index]);
       
    return 0;
}
