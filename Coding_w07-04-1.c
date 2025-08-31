#include <stdio.h>

int main() {

    int level;

    printf("Enter your level(1-4) : ");
    scanf("%d", &level);

    if (level == 1) {
            printf("Silvel Member : 5 Percent discont");
        }  
        else if (level == 2) {
            printf("Gold Member : 10 Percent discont + Reward points");
        }  
        else if (level == 3) {
            printf("Platinum Member : 15 Percent discont + Reward points + Birthday gift");
        } 
        else if  (level == 4) {
            printf("Diamond Member : 15 Percent discont + Reward points + Birthday gift + VIP events");
        } 
        else {
            printf("Invalid membership level");
        }
    
    return 0;


}