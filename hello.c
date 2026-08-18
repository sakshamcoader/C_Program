#include <stdio.h>

int main(){
    int id_card = 1;
    int free_paid = 1;
    
    int entry = (id_card == 1) || (free_paid == 1);
    printf("result is: %d\n", entry);
    return 0;
}