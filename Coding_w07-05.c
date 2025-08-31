#include <stdio.h>

int main() {

    int age,level;
    float purchase_amount;

    printf("\nEnter age: ");
    scanf("%d", &age);

    printf("Enter VIP level (1-5): ");
    scanf("%d", &level);

    printf("Enter purchase amount: ");
    scanf("%f", &purchase_amount);
    
    
    if (level == 5 || purchase_amount > 50000) {
         printf("\n--- Customer Info ---\nAge: %d | VIP Level: %d | Amount: %.2f THB\nDiscount received: 25 percent\n\nThank you for shopping with us!\n", age,level,purchase_amount);
    }
    else if ((age > 60) || (level == 3) || (level == 4)){
        printf("\n--- Customer Info ---\nAge: %d | VIP Level: %d | Amount: %.2f THB\nDiscount received: 20 percent\n\nThank you for shopping with us!\n", age,level,purchase_amount);
    }  
    else if (age >= 30 && age <= 40 && purchase_amount > 2000) {
        printf("\n--- Customer Info ---\nAge: %d | VIP Level: %d | Amount: %.2f THB\nDiscount received: 15 percent\n\nThank you for shopping with us!\n", age,level,purchase_amount);
    }
    else if (age >= 18 && age <= 25 && purchase_amount > 1000) {
        printf("\n--- Customer Info ---\nAge: %d | VIP Level: %d | Amount: %.2f THB\nDiscount received: 10 percent\n\nThank you for shopping with us!\n", age,level,purchase_amount);
    }
    else {
        printf("\n--- Customer Info ---\nAge: %d | VIP Level: %d | Amount: %.2f THB\nNo discount applied\n\nThank you for shopping with us!\n", age,level,purchase_amount);
    }

    return 0;
}