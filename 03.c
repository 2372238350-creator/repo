#include <stdio.h>
#include <stdlib.h>

#define MaxSize 100

typedef struct BiTNode {
    int data;
    struct BiTNode *lchild, *rchild;
} BiTNode, *BiTree;

typedef struct {
    BiTree t;
    int tag;    // tag=0 表示左子树已访问，tag=1 表示右子树已访问
} StackNode;

/*
功能：
    在二叉树 ROOT 中，求结点 p 和 q 的最近公共祖先
返回值：
    找到则返回最近公共祖先指针，否则返回 NULL
说明：
    采用非递归后序遍历 + 两个辅助栈
*/
BiTNode *Ancestor(BiTree ROOT, BiTNode *p, BiTNode *q)
{
    StackNode s[MaxSize], s1[MaxSize];
    int top = 0, top1 = 0;
    BiTree bt = ROOT;
    int i, j;

    while (bt != NULL || top > 0) {
        /* 沿左分支一直向下 */
        while (bt != NULL) {
            if (top >= MaxSize - 1) {
                printf("栈溢出\n");
                return NULL;
            }
            s[++top].t = bt;
            s[top].tag = 0;
            bt = bt->lchild;
        }

        /* 退栈，直到找到一个右子树还没访问过的结点 */
        while (top > 0 && s[top].tag == 1)
            top--;

        if (top > 0) {
            /* 当前栈顶结点 */
            bt = s[top].t;

            /* 如果找到了 p，就把当前路径复制到 s1 中 */
            if (bt == p) {
                for (i = 1; i <= top; i++)
                    s1[i] = s[i];
                top1 = top;
            }

            /* 如果找到了 q，就和 p 的路径比较 */
            if (bt == q) {
                for (i = top; i > 0; i--) {
                    for (j = top1; j > 0; j--) {
                        if (s[i].t == s1[j].t)
                            return s[i].t;
                    }
                }
            }

            /* 转向右子树 */
            s[top].tag = 1;
            bt = bt->rchild;
        }
    }

    return NULL;
}