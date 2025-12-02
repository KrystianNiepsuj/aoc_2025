#include <stdio.h>
#include <stdlib.h>

typedef struct {
    char direction;
    int number;
} SafeInstruction;


void create_dial_array(int[]);
SafeInstruction get_safe_instruction(char *arr) ;

int main() {
    int test[99];
    create_dial_array(test);

    char stringtest[]= "L60";
    char *btest = "R5";

    int start_point = 0; 
    SafeInstruction t = get_safe_instruction(btest);
    char direction = 'L';
    if(direction == 'L') { 
        printf("Going tc the Left...");
        start_point = start_point + 60;
    }

    if(direction == 'R'){
        printf("Going to the right...");
    }

    return 0;
}
SafeInstruction get_safe_instruction(char *arr) {

    int counter = 0;
    char t = ' ';
    
    while (arr[counter] != '\0'){
        counter++;
    }

    char direction;
    char number[(counter)-1];
    for(int i=0; i< counter; i++) {
        if(i == 0) {
            direction = arr[0];
            continue;
        }
       number[(i-1)] = arr[i]; 
    }

    int total_direction = atoi(number);

    SafeInstruction result = {
        .direction = direction,
        .number = total_direction
    };
    return result;
    printf("printing %d", counter);
}

void create_dial_array(int dial[]) {

    for(int i=0;i<=99;i++) {
        dial[i] = i;
    }
    return;
}


