
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define TITLE_LEN 128
#define LANG_LEN 32

typedef struct BookNode {
    char title[TITLE_LEN];
    double price;        // в гривнях або доларах
    int pages;
    char language[LANG_LEN];
    double weight;       // в грамах
    int year;
    struct BookNode *next;
} BookNode;

BookNode *create_node(const char *title, double price, int pages,
                      const char *language, double weight, int year) {
    BookNode *new_node = (BookNode *)malloc(sizeof(BookNode));
    if (new_node == NULL) {
        fprintf(stderr, "Memory allocation failed.\n");
        exit(EXIT_FAILURE);
    }

    strncpy(new_node->title, title, TITLE_LEN - 1);
    new_node->title[TITLE_LEN - 1] = '\0';

    new_node->price = price;
    new_node->pages = pages;

    strncpy(new_node->language, language, LANG_LEN - 1);
    new_node->language[LANG_LEN - 1] = '\0';

    new_node->weight = weight;
    new_node->year = year;
    new_node->next = NULL;

    return new_node;
}

void append_book(BookNode **head, BookNode *new_node) {
    if (*head == NULL) {
        *head = new_node;
        return;
    }

    BookNode *current = *head;
    while (current->next != NULL) {
        current = current->next;
    }
    current->next = new_node;
}

void print_books(const BookNode *head) {
    const BookNode *current = head;
    int index = 1;

    printf("=== Harry Potter Book Series ===\n\n");
    while (current != NULL) {
        printf("%d. %s\n", index, current->title);
        printf("   Price:    $%.2f\n", current->price);
        printf("   Pages:    %d\n", current->pages);
        printf("   Language: %s\n", current->language);
        printf("   Weight:   %.1f g\n", current->weight);
        printf("   Year:     %d\n", current->year);
        printf("----------------------------------------\n");

        current = current->next;
        index++;
    }
}

void free_list(BookNode **head) {
    BookNode *current = *head;
    while (current != NULL) {
        BookNode *temp = current;
        current = current->next;
        free(temp);
    }
    *head = NULL;
}

int main(void) {
    BookNode *head = NULL;

    append_book(&head, create_node("Harry Potter and the Philosopher's Stone", 10.99, 223, "English", 340.0, 1997));
    append_book(&head, create_node("Harry Potter and the Chamber of Secrets", 11.50, 251, "English", 365.0, 1998));
    append_book(&head, create_node("Harry Potter and the Prisoner of Azkaban", 12.99, 317, "English", 430.0, 1999));
    append_book(&head, create_node("Harry Potter and the Goblet of Fire", 15.99, 636, "English", 780.0, 2000));
    append_book(&head, create_node("Harry Potter and the Order of the Phoenix", 17.50, 766, "English", 920.0, 2003));
    append_book(&head, create_node("Harry Potter and the Half-Blood Prince", 16.99, 607, "English", 740.0, 2005));
    append_book(&head, create_node("Harry Potter and the Deathly Hallows", 18.50, 607, "English", 750.0, 2007));

    print_books(head);
    free_list(&head);

    return 0;
}
