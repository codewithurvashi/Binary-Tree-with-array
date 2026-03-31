#include<iostream>
using namespace std;
int complete_node = 15;
char tree[] = {'\0','D', 'A', 'F', 'E', 'B', 'R', 'T', 'G', 'Q', '\0', '\0', 'V', '\0', 'J', 'L'};

int get_left_child(int index)
{
   int left=2*index;
   if(left<=complete_node&&tree[left]!='\0'){
   	return left;
   }
   return -1;
}
int get_right_child(int index)
{
   int right=2*index+1;
   if(right<=complete_node&&tree[right]!='\0'){
   	return right;
   }
   return -1;
}
void preorder(int index)
{
   if(index>complete_node){
   	return;
   }
   if(tree[index]!='\0'){
   	cout<<tree[index]<<" ";
   }
   preorder(2*index);
   preorder(2*index+1);
}

void postorder(int index)
{
    if(index>complete_node){
   	return;
   }
   postorder(2*index);
   postorder(2*index+1);
   if(tree[index]!='\0'){
   	cout<<tree[index]<<" ";
   }
}

void inorder(int index)
{
	if(index>complete_node){
		return;
	}
	inorder(2*index);
    if(tree[index]!='\0'){
   	cout<<tree[index]<<" ";
   }
   inorder(2*index+1);
}

int main() 
{
    printf("Preorder:\n");
    preorder(1);
    printf("\nPostorder:\n");
    postorder(1);
    printf("\nInorder:\n");
    inorder(1);
    printf("\n");
    return 0;
}
