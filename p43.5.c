LinkNode * figure_same_node(LinkNode * head1, LinkNode * head2) {
  LinkNode * p1 = head1, * p2 = head2;
  int length1 = 0, length2 = 0,subtract;
  while (p1->next) {
    length1++;
    p1 = p1->next;
  }
  length1++; // 计算长度时，最后一个节点也要算上
  while (p2->next) {
    length2++;
    p2 = p2->next;
  }
  length2++; // 计算长度时，最后一个节点也要算上
  if(p1!=p2) return NULL; // 如果最后一个节点不同，则没有相交节点
  if(length1<length2){
    subtract = length2 - length1;
    while(subtract--){
      head2 = head2->next;
    }
  }
  else{
  subtract = length1 - length2;
  while(subtract--){
    head1 = head1->next;
  }
  while(head1!=head2){
    head1=head1->next;
    head2=head2->next;
  }
  }
  return head1;
}