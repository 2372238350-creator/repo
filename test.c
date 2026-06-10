void delete_min(LinkList L){
	if (L == NULL || L->next == NULL) return;
	int minv = L->next->data;
	LinkList pre=L,q=L->next,temp=L,del;
	while(q!=NULL){
		if(q->data<minv){
			minv=q->data;
			temp = pre;
			pre=q;
			q=q->next;
		}
		else{
			pre=q;
			q=q->next;
		}
	}
		del=temp->next;
		temp->next=del->next;
		free(del);
}