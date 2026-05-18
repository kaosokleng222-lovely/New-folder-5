#include <stdio.h>
#include <stdlib.h>

/* ==========================================================================
   I. DATA STRUCTURE (យោងតាមរូបភាពទី ១)
   ========================================================================== */
typedef int infoType; 

typedef struct pointerType {
    infoType Info;              // ផ្ទុកទិន្នន័យ (Data)
    struct pointerType *Left;   // ចង្អុលទៅ Node ខាងឆ្វេង
    struct pointerType *Right;  // ចង្អុលទៅ Node ខាងស្តាំ
} pointerType;

/* ==========================================================================
   II. ALGORITHM (យោងតាម Logic ក្នុងរូបភាពទី ២, ៣, ៤, ៦)
   ========================================================================== */

// ១. ការបង្កើត Ordered Doubly Linked List (បញ្ចូលតម្លៃទៅតាមលំដាប់តូចទៅធំស្រាប់ - រូបភាពទី ២ និង ៣)
pointerType* insertOrdered(pointerType* plist, infoType newdata) {
    // កូដផ្នែកបង្កើត Node (រូបភាពទី ២)
    pointerType* p = (pointerType*)malloc(sizeof(pointerType));
    p->Info = newdata;
    p->Left = NULL;
    p->Right = NULL;

    // បើ List ទំនេរទទេ
    if (plist == NULL) {
        plist = p;
        return plist;
    }

    // លក្ខខណ្ឌទី ១៖ បើ Node ថ្មីតូចជាង Node ដើមគេបង្អស់ (Insert at Head - រូបភាពទី ២ ផ្នែកខាងក្រោម)
    if (newdata < plist->Info) {
        p->Right = plist;
        plist->Left = p;
        plist = p;
        return plist;
    }

    // កូដផ្នែក Search រកទីតាំងដើម្បីបញ្ចូល (រូបភាពទី ២ និង ៣)
    pointerType* p1 = plist;
    while (p1->Right != NULL) {
        if (p1->Right->Info < newdata) {
            p1 = p1->Right;
        } else {
            break;
        }
    }

    // លក្ខខណ្ឌទី ២៖ បញ្ចូលនៅកណ្តាល ឬខាងចុង List (រូបភាពទី ៣ ផ្នែកខាងស្តាំ)
    p->Right = p1->Right;
    p->Left = p1;
    if (p1->Right != NULL) {
        p1->Right->Left = p;
    }
    p1->Right = p;

    return plist;
}

// ២. បង្ហាញ List (យោងតាមរូបភាពទី ៦ - មុខងារ printListDLL)
void printListDLL(pointerType* plist) {
    pointerType* p = plist;
    if (p == NULL) {
        printf("List ទំនេរទទេ!\n");
        return;
    }
    while (p != NULL) {
        printf("%d\t", p->Info); // ប្រើ \t ដូចក្នុងសៀវភៅរូបភាពទី ៦
        p = p->Right;
    }
    printf("\n");
}

// ៣. បង្ហាញផលបូក (Algorithm បន្ថែមដើម្បីបំពេញកិច្ចការ)
int calculateSum(pointerType* plist) {
    int sum = 0;
    pointerType* p = plist;
    while (p != NULL) {
        sum += p->Info;
        p = p->Right;
    }
    return sum;
}

// ៤. លុប Node ទី ១ (យោងតាម Logic រូបភាពទី ៤ ផ្នែក "បើ Node ត្រូវលុបជា Node ទី ១")
pointerType* deleteFirstNode(pointerType* plist) {
    if (plist == NULL) {
        printf("List គ្មានអ្វីត្រូវលុបទេ!\n");
        return NULL;
    }
    pointerType* temp = plist;
    plist = plist->Right; // plist = plist->Right
    if (plist != NULL) {
        plist->Left = NULL; // plist->Left = Null
    }
    free(temp);
    return plist;
}

// ៦. មុខងារលុប Node ណាមួយចំកណ្តាល (យោងតាម Logic រូបភាពទី ៤ - "បើ Node នៅចន្លោះ ឬកណ្តាល")
// ចំណាំ៖ ដោយសារ List ត្រូវបានរៀបចំលំដាប់តូចទៅធំស្រាប់ (Ordered) ដូច្នេះចំណុចទី ៦ លោកគ្រូចង់ឱ្យអនុវត្តការលុបតាមលក្ខខណ្ឌកណ្តាលនេះ។
pointerType* deleteItem(pointerType* plist, infoType item) {
    if (plist == NULL) return NULL;

    pointerType* p = plist;
    // កូដផ្នែក Search រក Node ដែលត្រូវលុប (រូបភាពទី ៤)
    while (p != NULL) {
        if (item != p->Info) {
            p = p->Right;
        } else {
            break;
        }
    }

    if (p == NULL) {
        printf("រកមិនឃើញទិន្នន័យ %d ដើម្បីលុបទេ!\n", item);
        return plist;
    }

    // ប្រសិនបើជា Node ទី ១
    if (p == plist) {
        return deleteFirstNode(plist);
    }

    // ប្រសិនបើជា Node នៅចន្លោះកណ្តាល ឬខាងចុង (រូបភាពទី ៤)
    if (p->Left != NULL) {
        p->Left->Right = p->Right; // 1. p->Left->Right = p->Right
    }
    if (p->Right != NULL) {
        p->Right->Left = p->Left;   // 2. p->Right->Left = p->Left
    }
    
    free(p);
    return plist;
}

/* ==========================================================================
   III. MAIN() FUNCTION
   ========================================================================== */
int main() {
    pointerType* plist = NULL; // បង្កើត External Pointer ឈ្មោះ plist ដូចមេរៀន

    printf("=================== Ordered Doubly Linked List ===================\n");

    // ១. បង្កើត List ដោយបញ្ចូលទិន្នន័យមិនរៀបរាប់ (កូដនឹងរៀបលំដាប់ដោយស្វ័យប្រវត្តតាមរូបភាពទី ៣)
    plist = insertOrdered(plist, 30);
    plist = insertOrdered(plist, 93);
    plist = insertOrdered(plist, 51);
    plist = insertOrdered(plist, 17);
    printf("1. បង្កើត Ordered DLL រួចរាល់ (តម្លៃបញ្ចូល៖ 30, 93, 51, 17)!\n");

    // ២. បង្ហាញ List
    printf("2. បង្ហាញ List ដើម (តម្រៀបរួចជាស្រេច): \n");
    printListDLL(plist);

    // ៣. បង្ហាញផលបូក
    printf("3. ផលបូកសរុបនៃ Info ទាំងអស់ = %d\n", calculateSum(plist));
    printf("------------------------------------------------------------------\n");

    // ៤. លុប Node 1 (លុប Node ដើមគេបង្អស់គឺលេខ 17)
    plist = deleteFirstNode(plist);
    printf("4. បានលុប Node ទី 1 រួចរាល់!\n");

    // ៥. បង្ហាញ List ថ្មីបន្ទាប់ពីលុប Node ទី ១
    printf("5. បង្ហាញ List ថ្មីបន្ទាប់ពីលុប Node ទី 1: \n");
    printListDLL(plist);
    printf("------------------------------------------------------------------\n");

    // ៦. លុប Node ចំកណ្តាល (ឧទាហរណ៍៖ លុបលេខ 51 ចេញដោយប្រើ Logic ភ្ជាប់ 3Node ក្នុងរូបភាពទី ៤)
    plist = deleteItem(plist, 51);
    printf("6. បានអនុវត្តលុប Node កណ្តាល (លេខ 51) រួចរាល់ (ជំនួសឱ្យការ Sort ព្រោះ List នេះជា Ordered ស្រាប់)!\n");

    // ៧. បង្ហាញ List បន្ទាប់ពីលុបចំកណ្តាល
    printf("7. បង្ហាញ List បន្ទាប់ពីលុបចំកណ្តាលរួច: \n");
    printListDLL(plist);
    printf("------------------------------------------------------------------\n");

    // ៨. បន្ថែម Node ថ្មី ១ (ឧទាហរណ៍៖ បន្ថែមលេខ 80 ចូលទៅក្នុង List - ដូចគំរូក្នុងរូបភាពទី ៣ បេះបិទ)
    plist = insertOrdered(plist, 80);
    printf("8. បានបន្ថែម Node ថ្មី (newdata = 80) ចូលទៅក្នុង Ordered DLL រួចរាល់!\n");

    // ៩. បង្ហាញ List ថ្មីបន្ទាប់ពីថែម (លេខ 80 នឹងរត់ទៅនៅចន្លោះ 30 និង 93 ដោយស្វ័យប្រវត្ត)
    printf("9. បង្ហាញ List ថ្មីបន្ទាប់ពីបញ្ចូលលេខ 80 រួច: \n");
    printListDLL(plist);
    printf("==================================================================\n");

    // បោសសម្អាត Memory (Free memory) មុនបញ្ចប់កម្មវិធី
    pointerType* current = plist;
    pointerType* nextNode;
    while (current != NULL) {
        nextNode = current->Right;
        free(current);
        current = nextNode;
    }

    return 0;
}