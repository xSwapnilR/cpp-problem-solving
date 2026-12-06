#include <stdio.h>
struct book {
    int id;
    char title[30];
    float price;
};

struct book readBook () {
    struct book temp;
    printf("Book id: ");
    scanf("%d",&temp.id);

    printf("Book price: ");
    scanf("%f",&temp.price);

    printf("Book title: ");
    scanf("%s",temp.title);

    return temp;    
}

void displayResult (struct book b) {
printf("\n--- Book Details ---\n");
    printf("ID: %d\n", b.id);
    printf("Title: %s\n", b.title);
    printf("Price: %.2f\n", b.price);
}
int main () {
struct book b1;
b1 = readBook();
displayResult(b1);

return 0;
}