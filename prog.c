#include <stdio.h>
#include <string.h>
#include <stdbool.h>

#define SIZE 10

int head = 0;
int tail = 0;
char buffer[SIZE];
bool full = false;

bool isEmpty() {
    return (!full && (head == tail));
}

void put(char item) {
    if (full) {
        printf("\nFull!");
    } else {
        buffer[head] = item;
        head = (head + 1) % SIZE;
        if (head == tail) full = true;
    }
}

char get() {
    if (isEmpty()) return '\0';
    char item = buffer[tail];
    tail = (tail + 1) % SIZE;
    full = false;
    return item;
}

int main() {
    char name[20];
    char extra[] = "CE-ESY";

    printf("Enter  letters: \n");
    for (int i = 0; i <= 4; i++) {
        char c;
        printf("Letter %d: ", i + 1);
        scanf(" %c", &c);
        put(c);
    }

    for (int i = 0; i < strlen(extra); i++) {
        put(extra[i]);
    }

    if (full) {
        printf("\n Done, buffer is full now.\n");
    }

    getchar(); 

    printf("\n Press Enter to read one by one...");

    while (!isEmpty()) {
        getchar();
        char result = get();
        printf("Got: %c", result);
    }

    printf("\n Finished, buffer empty.");
    return 0;
}