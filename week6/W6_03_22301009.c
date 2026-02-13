#include <stdio.h>
#include <string.h>

int main() {
    char names[14][100]={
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
        "Creative Convergence Education",
        "Applied Artificial Intelligence"
    };

    int long_index=0;
    int short_index=0;
    int len;
    int longlen=strlen(names[0]);
    int shortlen=strlen(names[0]);
    

    for(int i=0; i<14; i++){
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

    printf("The longest school name is %s.\n", names[long_index]);
    printf("The shortest school name is %s.", names[short_index]);
       
    return 0;
}
