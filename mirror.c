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

struct node* mirror(struct tree* root) {
	if (root == NULL)
		return NULL;
	struct node* tmp = root->left;
	root->left = mirror(root->right);
	root->right = mirror(tmp);
	return root;
}

void inorder(struct tree* x) {
	if (x == NULL)
		return;
	inorder(x->left);
	printf("%d\t", x->data);
	inorder(x->right);

}

void main() {
	struct tree* tree = newNode(8);
	tree->left = newNode(2);
	tree->right = newNode(6);
	tree->left->right = newNode(9);
	tree->right->left = newNode(3);
	tree->left->left = newNode(10);
	tree->right->right = newNode(1);

	printf("inorder siralamasi: ");
	inorder(tree);
	printf("\n");

	mirror(tree);
	printf("mirror'dan sonra inorder siralamasi: ");
	inorder(tree);
	printf("\n");




	




	return 0;
}