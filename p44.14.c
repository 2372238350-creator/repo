#include <stddef.h>

typedef int ElemType;

typedef struct LinkNode {
    ElemType data;
    int freq;
    struct LinkNode* prior;
    struct LinkNode* next;
} LinkNode, *LinkList;

LinkNode* Locate(LinkList L, ElemType x)
{
    LinkNode* p = L->next;

    while (p != NULL) {
        if (p->data == x) {
            LinkNode* q;

            p->freq++;
            q = p->prior;

            while (q != L && q->freq < p->freq) {
                q = q->prior;
            }

            if (q->next != p) {
                if (p->next != NULL) {
                    p->next->prior = p->prior;
                }
                p->prior->next = p->next;

                p->next = q->next;
                q->next->prior = p;
                p->prior = q;
                q->next = p;
            }

            return p;
        }

        p = p->next;
    }

    return NULL;
}