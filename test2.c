int flag=0;
void func(BiTree &bt,int x)
{
    if(flag==1){
        printf("%d",bt->value);
    }

   if(bt)
   {
    func(bt->lchild);
    func(bt->rchild);
    if(bt->value==x)
        flag=1;
   }
}