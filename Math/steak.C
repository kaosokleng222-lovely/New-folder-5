#include <stdio.h>
#include <stdlib.h>

// ==========================================
// ១. ការកំណត់ STRUCTURES នៃ NODES
// ==========================================
struct SNode {
    int data;
    struct SNode* next;
};

struct DNode {
    int data;
    struct DNode *next;
    struct DNode *prev;
};

// ==========================================
// ២. ដំណោះស្រាយរូបភាពទី ១ (Singly & DLL)
// ==========================================

// លំហាត់ទី ៥: Merge Singly Linked List ពីរចូលគ្នា
struct SNode* mergeSingly(struct SNode* l1, struct SNode* l2) {
    if (!l1) return l2;
    if (!l2) return l1;
    struct SNode* temp = l1;
    while (temp->next != NULL) {
        temp = temp->next;
    }
    temp->next = l2;
    return l1;
}

// លំហាត់ទី ៦: បញ្ចូល Node ថ្មីនៅកណ្តាល DLL (ករណីចំនួន Node សរុបជាលេខគូ)
void insertMiddleDLL(struct DNode** head, int newdata) {
    struct DNode* newNode = (struct DNode*)malloc(sizeof(struct DNode));
    newNode->data = newdata;
    
    if (*head == NULL) {
        newNode->next = newNode->prev = NULL;
        *head = newNode;
        return;
    }
    
    struct DNode *slow = *head, *fast = *head;
    while (fast != NULL && fast->next != NULL) {
        fast = fast->next->next;
        if (fast == NULL) break;
        slow = slow->next;
    }
    newNode->next = slow->next;
    newNode->prev = slow;
    if (slow->next != NULL) slow->next->prev = newNode;
    slow->next = newNode;
}

// លំហាត់ទី ៧: លុប Node កណ្តាលចេញពី DLL (ករណីចំនួន Node សរុបជាលេខសេស)
void deleteMiddleDLL(struct DNode** head) {
    if (*head == NULL) return;
    if ((*head)->next == NULL) {
        free(*head);
        *head = NULL;
        return;
    }
    struct DNode *slow = *head, *fast = *head;
    while (fast != NULL && fast->next != NULL) {
        fast = fast->next->next;
        slow = slow->next;
    }
    if (slow->prev) slow->prev->next = slow->next;
    if (slow->next) slow->next->prev = slow->prev;
    if (slow == *head) *head = slow->next;
    free(slow);
}

// លំហាត់ទី ៨: Merge DLL ពីរចូលគ្នាជា DLL តែមួយ
struct DNode* mergeDLL(struct DNode* l1, struct DNode* l2) {
    if (!l1) return l2;
    if (!l2) return l1;
    struct DNode* temp = l1;
    while (temp->next != NULL) {
        temp = temp->next;
    }
    temp->next = l2;
    l2->prev = temp;
    return l1;
}

// ==========================================
// ៣. ដំណោះស្រាយរូបភាពទី ២ (DCLL - Doubly Circular)
// ==========================================

// លំហាត់ទី ១: បន្ថែម Node ថ្មីក្នុង Ordered DCLL (រក្សាលំដាប់ពីតូចទៅធំ)
void insertOrderedDCLL(struct DNode** head, int newdata) {
    struct DNode* newNode = (struct DNode*)malloc(sizeof(struct DNode));
    newNode->data = newdata;

    if (*head == NULL) {
        newNode->next = newNode->prev = newNode;
        *head = newNode;
        return;
    }

    struct DNode* curr = *head;
    if (newdata < (*head)->data) {
        struct DNode* last = (*head)->prev;
        newNode->next = *head;
        newNode->prev = last;
        last->next = newNode;
        (*head)->prev = newNode;
        *head = newNode;
    } else {
        while (curr->next != *head && curr->next->data < newdata) {
            curr = curr->next;
        }
        newNode->next = curr->next;
        newNode->prev = curr;
        curr->next->prev = newNode;
        curr->next = newNode;
    }
}

// លំហាត់ទី ២: លុប Node មួយចេញពី DCLL តាមតម្លៃ item
void deleteItemDCLL(struct DNode** head, int item) {
    if (*head == NULL) return;
    struct DNode *curr = *head, *toDelete = NULL;
    do {
        if (curr->data == item) {
            toDelete = curr;
            break;
        }
        curr = curr->next;
    } while (curr != *head);

    if (toDelete != NULL) {
        if (toDelete->next == toDelete) {
            *head = NULL;
        } else {
            toDelete->prev->next = toDelete->next;
            toDelete->next->prev = toDelete->prev;
            if (toDelete == *head) *head = toDelete->next;
        }
        free(toDelete);
    }
}

// លំហាត់ទី ៣: បង្កើត DCLL ដែលមានចំនួន n Nodes ដោយទទួលតម្លៃពី User
struct DNode* createDCLL(int n) {
    struct DNode* head = NULL;
    int value;
    for (int i = 0; i < n; i++) {
        printf("Enter data for node %d: ", i + 1);
        scanf("%d", &value);
        insertOrderedDCLL(&head, value);
    }
    return head;
}

// លំហាត់ទី ៤: បង្ហាញ (Output) គ្រប់ព័ត៌មានពី Node ទី១ រហូតដល់ចុងក្រោយក្នុង DCLL
void displayDCLL(struct DNode* head) {
    if (head == NULL) {
        printf("DCLL is empty.\n");
        return;
    }
    struct DNode* temp = head;
    printf("DCLL Items: ");
    do {
        printf("%d <-> ", temp->data);
        temp = temp->next;
    } while (temp != head);
    printf("(Back to Head: %d)\n", head->data);
}

// ==========================================
// ៤. MAIN FUNCTION សម្រាប់តេស្តកម្មវិធី
// ==========================================
int main() {
    printf("--- TESTING DOUBLY CIRCULAR LINKED LIST (DCLL) ---\n");
    
    // តេស្តបង្កើត DCLL ចំនួន ៣ Nodes (លំហាត់ទី ៣)
    int n = 3;
    printf("Creating a DCLL with %d nodes (Input space-separated numbers):\n", n);
    struct DNode* myDCLL = createDCLL(n);
    
    // បង្ហាញលទ្ធផល (លំហាត់ទី ៤)
    displayDCLL(myDCLL);
    
    // តេស្តការបញ្ចូល Ordered (លំហាត់ទី ១)
    printf("\nInserting 25 in ordered way...\n");
    insertOrderedDCLL(&myDCLL, 25);
    displayDCLL(myDCLL);
    
    // តេស្តការលុបតាម item (លំហាត់ទី ២)
    int itemToDel = 25;
    printf("\nDeleting item %d...\n", itemToDel);
    deleteItemDCLL(&myDCLL, itemToDel);
    displayDCLL(myDCLL);

    printf("\nAll operations executed successfully!\n");
    return 0;
}