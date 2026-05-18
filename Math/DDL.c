#include <stdio.h>
#include <stdlib.h>

// បង្កើតទម្រង់ Node សម្រាប់ Doubly Linked List
struct Node {
    int data;
    struct Node* next;
    struct Node* prev;
};

// 1. Function សម្រាប់បង្កើត Node ថ្មី
struct Node* createNode(int value) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->next = NULL;
    newNode->prev = NULL;
    return newNode;
}

// 2. Function សម្រាប់បង្ហាញ List (ពីឆ្វេងទៅស្តាំ)
void displayList(struct Node* head) {
    if (head == NULL) {
        printf("List ទំនេរទទេ!\n");
        return;
    }
    struct Node* temp = head;
    while (temp != NULL) {
        printf("%d <-> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

// 3. Function សម្រាប់គណនា និងបង្ហាញផលបូក
int getSum(struct Node* head) {
    int sum = 0;
    struct Node* temp = head;
    while (temp != NULL) {
        sum += temp->data;
        temp = temp->next;
    }
    return sum;
}

// 4. Function សម្រាប់លុប Node ដំបូងគេ (Node 1)
struct Node* deleteFirstNode(struct Node* head) {
    if (head == NULL) {
        printf("List គ្មានអ្វីត្រូវលុបទេ!\n");
        return NULL;
    }
    
    struct Node* temp = head;
    head = head->next; // ប្ដូរ Head ទៅ Node បន្ទាប់
    
    if (head != NULL) {
        head->prev = NULL; // ដាច់ទំនាក់ទំនងពី Node ចាស់
    }
    
    free(temp); // លុប Node ទី ១ ចោល
    return head;
}

// 6. Function សម្រាប់ Sort List (ប្រើ Bubble Sort)
void sortList(struct Node* head) {
    if (head == NULL || head->next == NULL) return;
    
    struct Node *i, *j;
    int temp;
    
    for (i = head; i->next != NULL; i = i->next) {
        for (j = i->next; j != NULL; j = j->next) {
            if (i->data > j->data) {
                // Swap ទិន្នន័យគ្នា
                temp = i->data;
                i->data = j->data;
                j->data = temp;
            }
        }
    }
}

// 8. Function សម្រាប់បន្ថែម Node ថ្មីទៅខាងចុង List
struct Node* insertAtEnd(struct Node* head, int value) {
    struct Node* newNode = createNode(value);
    if (head == NULL) {
        return newNode;
    }
    
    struct Node* temp = head;
    while (temp->next != NULL) {
        temp = temp->next;
    }
    
    temp->next = newNode;
    newNode->prev = temp; // ភ្ជាប់ទៅ Node មុនវិញ
    return head;
}

// --- Main Program ---
int main() {
    struct Node* head = NULL;

    printf("================= កម្មវិធី Doubly Linked List =================\n");

    // 1. បង្កើត List (ឧទាហរណ៍បញ្ចូលទិន្នន័យ៖ 40, 10, 30, 20)
    head = insertAtEnd(head, 40);
    head = insertAtEnd(head, 10);
    head = insertAtEnd(head, 30);
    head = insertAtEnd(head, 20);
    printf("1. បង្កើត Doubly Linked List រួចរាល់!\n");

    // 2. បង្ហាញ List
    printf("2. បង្ហាញ List ដើម: ");
    displayList(head);

    // 3. បង្ហាញផលបូក
    printf("3. ផលបូកសរុបនៃ Node ទាំងអស់ = %d\n", getSum(head));
    printf("------------------------------------------------------------\n");

    // 4. លុប node 1 (លុបលេខ 40 ចោល)
    head = deleteFirstNode(head);
    printf("4. បានលុប Node ទី 1 រួចរាល់!\n");

    // 5. បង្ហាញ list ថ្មីបន្ទាប់ពីលុប
    printf("5. បង្ហាញ List ថ្មីបន្ទាប់ពីលុប: ");
    displayList(head);
    printf("------------------------------------------------------------\n");

    // 6. Sort list (តម្រៀបពីតូចទៅធំ)
    sortList(head);
    printf("6. បាន Sort List រួចរាល់!\n");

    // 7. បង្ហាញ list បន្ទាប់ពី sort
    printf("7. បង្ហាញ List បន្ទាប់ពី Sort: ");
    displayList(head);
    printf("------------------------------------------------------------\n");

    // 8. បន្ថែម node ថ្មី 1 (ថែមលេខ 50 ទៅខាងចុង)
    head = insertAtEnd(head, 50);
    printf("8. បានបន្ថែម Node ថ្មី (លេខ 50) រួចរាល់!\n");

    // 9. បង្ហាញ list ថ្មីបន្ទាប់ពីថែម
    printf("9. បង្ហាញ List ថ្មីបន្ទាប់ពីថែម: ");
    displayList(head);
    printf("============================================================\n");

    // ការបោះចោល Memory (Free Memory) មុនពេលបញ្ចប់កម្មវិធី
    struct Node* temp;
    while (head != NULL) {
        temp = head;
        head = head->next;
        free(temp);
    }

    return 0;
}