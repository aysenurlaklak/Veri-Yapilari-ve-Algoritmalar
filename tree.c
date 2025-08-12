#include<stdio.h>
#include<stdlib.h>

struct node {
	int data;
	struct node* left;
	struct node* right;
};
struct node* newNode(int x) {
	struct node* yeni = (struct node*)malloc(sizeof(struct node));
	yeni->data = x;
	yeni->left = yeni->right = NULL;
	return yeni;

}

void inorder(struct node* x) {
	if (x == NULL)
		return;
	inorder(x->left);
	printf("%d\t", x->data);
	inorder(x->right);

}

void preorder(struct node* x) {
	if (x == NULL)
		return;
	printf("%d \t", x->data);
	preorder(x->left);
	preorder(x->right);
}

void postorder(struct node* x) {
	if (x == NULL)
		return;
	postorder(x->left);
	postorder(x->right);
	printf("%d\t",x->data);
}






void main() {
	struct node* tree = newNode(5);
	tree->left = newNode(7);
	tree->right = newNode(8);
	tree->left->right = newNode(11);
	tree->right->left = newNode(9);
	tree->left->left = newNode(10);

	printf("inorder siralamasi: ");
	inorder(tree);
	printf("\n");

	printf("preorder siralamasi: ");
	preorder(tree);
	printf("\n");

	printf("postorder siralamasi: ");
	postorder(tree);
	



	return 0;
}