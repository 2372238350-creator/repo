LinkList func_improved(LinkList& A)
{
  LinkList B = (LinkList)malloc(sizeof(LNode));
  B->next = NULL;

  if (A == NULL || A->next == NULL) {
    return B;
  }

  LNode *p = A->next;
  LNode *ra = A;
  LNode *q;

  while (p != NULL) {
    ra->next = p;
    ra = p;
    p = p->next;

    if (p != NULL) {
      q = p->next;
      p->next = B->next;
      B->next = p;
      p = q;
    }
  }

  ra->next = NULL;
  return B;
}
