#include <stdio.h>
#include <string.h>

int main() {

    char names[13][100]={
      "Global Leadership School",
      "International Studies, Languages and Literature",
      "Management and Economics",
      "Law",
      "Counseling Psychology and Social Welfare",
      "Communication Arts",
      "Spatial Environment System Engineering",
      "Mechanical and Control Engineering",
      "Contents Convergence Design",
      "Life Science",
      "Computer Science and Electrical Engineering",
      "Global Entrepreneurship and ICT",
      "Creative Convergence Education"
    };
    
    char input_match[100]="";
    int count=0;
    int i;

    fgets(input_match, sizeof(input_match), stdin);

    if(input_match[strlen(input_match)-1]=='\n') input_match[strlen(input_match)-1]='\0';

    if(strlen(input_match)<3) printf("The input must be at least 3 characters long.");
    else{
        printf("Matching :\n");
        
        for(i=0; i<13; i++){
            if(strncmp(names[i], input_match, strlen(input_match))==0){
                printf("[%s]\n", names[i]);
                count++;
            }
        }
        printf("%d found", count);
    }
    
    return 0;
}