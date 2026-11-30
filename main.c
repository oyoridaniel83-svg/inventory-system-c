#include <stdio.h>
#include <string.h>

struct Item {
    int id;
    char name[50];
    int quantity;
    float price;
};

struct Item items[100];
int count = 0;

void saveToFile() {
    FILE *f = fopen("inventory.txt", "w");
    if (f == NULL) return;
    for (int i = 0; i < count; i++) {
        fprintf(f, "%d %s %d %.2f\n",
            items[i].id, items[i].name,
            items[i].quantity, items[i].price);
    }
    fclose(f);
}

void loadFromFile() {
    FILE *f = fopen("inventory.txt", "r");
    if (f == NULL) return;
    while (fscanf(f, "%d %s %d %f",
        &items[count].id, items[count].name,
        &items[count].quantity, &items[count].price) == 4) {
        count++;
    }
    fclose(f);
}

void addItem() {
    printf("\n--- ADD ITEM ---\n");
    printf("Enter ID: ");
    scanf("%d", &items[count].id);
    printf("Enter Name: ");
    scanf("%s", items[count].name);
    printf("Enter Quantity: ");
    scanf("%d", &items[count].quantity);
    printf("Enter Price: ");
    scanf("%f", &items[count].price);
    count++;
    saveToFile();
    printf("Item added and saved!\n");
}

void viewItems() {
    printf("\n--- ALL ITEMS ---\n");
    if (count == 0) {
        printf("No items yet!\n");
        return;
    }
    for (int i = 0; i < count; i++) {
        printf("ID: %d | Name: %s | Qty: %d | Price: %.2f\n",
               items[i].id, items[i].name, items[i].quantity, items[i].price);
    }
}

void searchItem() {
    int id, found = 0;
    printf("\nEnter ID to search: ");
    scanf("%d", &id);
    for (int i = 0; i < count; i++) {
        if (items[i].id == id) {
            printf("Found: %s | Qty: %d | Price: %.2f\n",
                   items[i].name, items[i].quantity, items[i].price);
            found = 1;
        }
    }
    if (!found) printf("Item not found!\n");
}

void updateItem() {
    int id, found = 0;
    printf("\nEnter ID to update: ");
    scanf("%d", &id);
    for (int i = 0; i < count; i++) {
        if (items[i].id == id) {
            printf("New Name: ");
            scanf("%s", items[i].name);
            printf("New Quantity: ");
            scanf("%d", &items[i].quantity);
            printf("New Price: ");
            scanf("%f", &items[i].price);
            saveToFile();
            printf("Item updated!\n");
            found = 1;
            break;
        }
    }
    if (!found) printf("Item not found!\n");
}

void deleteItem() {
    int id, found = 0;
    printf("\nEnter ID to delete: ");
    scanf("%d", &id);
    for (int i = 0; i < count; i++) {
        if (items[i].id == id) {
            for (int j = i; j < count - 1; j++) {
                items[j] = items[j + 1];
            }
            count--;
            saveToFile();
            found = 1;
            printf("Item deleted!\n");
            break;
        }
    }
    if (!found) printf("Item not found!\n");
}

int main() {
    loadFromFile();
    int choice;
    while (1) {
        printf("\n==== INVENTORY SYSTEM - WEEK 2 ====\n");
        printf("1. Add Item\n");
        printf("2. View Items\n");
        printf("3. Search Item\n");
        printf("4. Update Item\n");
        printf("5. Delete Item\n");
        printf("6. Exit\n");
        printf("Choose: ");
        scanf("%d", &choice);

        if (choice == 1) addItem();
        else if (choice == 2) viewItems();
        else if (choice == 3) searchItem();
        else if (choice == 4) updateItem();
        else if (choice == 5) deleteItem();
        else if (choice == 6) break;
        else printf("Invalid choice!\n");
    }
    printf("Bye!\n");
    return 0;
}