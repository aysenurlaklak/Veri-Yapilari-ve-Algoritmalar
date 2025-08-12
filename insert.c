#include<stdio.h>
#include<stdlib.h>

struct tree {
	int data;
	struct tree* left;
	struct tree* right;
};
struct tree* newNode(int x) {
	struct tree* yeni = (struct tree*)malloc(sizeof(struct tree));
	yeni->data = x;
	yeni->left = yeni->right = NULL;
	return yeni;

}


struct tree* insert(struct tree* root, int x) {
	if (root == NULL)
		return newNode(x);
	if (x < (root->data))
		root->left = insert(root->left, x);
	else
		root->right = insert(root->right, x);
	return root;
		 
}

void inorder(struct tree* x) {
	if (x == NULL)
		return;
	inorder(x->left);
	printf("%d\t", x->data);
	inorder(x->right);

}
void postorder(struct tree* x) {
	if (x == NULL)
		return;
	postorder(x->left);
	postorder(x->right);
	printf("%d\t", x->data);
}

void main() {
	struct tree* tree = newNode(11);
	tree->left = newNode(2);
	tree->left->right = newNode(7);
	tree->left->right->left = newNode(4);
	tree->left->right->right = newNode(8);
	tree->left->right->right->right= newNode(9);
	tree->right = newNode(15);

	printf("inorder siralamasi: ");
	inorder(tree);
	printf("\n");
	

	insert(tree, 14);

	printf("eklemeden sonra inorder siralamasi: ");
	inorder(tree);
	printf("\n");

	printf("postorder siralamasi: ");
	postorder(tree);
}