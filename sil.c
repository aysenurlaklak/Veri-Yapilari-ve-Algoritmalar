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

void sil(struct node* root) {
	if (root == NULL)
		return;
	sil(root->left);
	sil(root->right);
	free(root);
	printf("agac silindi...\n");//bu fonksiyonun çalýþtýðýndan emin olmak için yazdým. NULL döndürdüðü için main kýsmýnda görünmedi..
}
static int count = 0;
int say(struct node* root) {
	if (root != NULL) {
		say(root->left);
		count++;
		say(root->right);
	}
	return count;

}
void inorder(struct node* x) {
	if (x == NULL)
		return;
	inorder(x->left);
	printf("%d\t", x->data);
	inorder(x->right);

}
void main() {
	struct node* tree = newNode(10);
	tree->left = newNode(5);
	tree->right = newNode(2);
	tree->right->left = newNode(1);
	tree->right->right = newNode(3);
	printf("dugum sayisi=%d\n", say(tree));

	printf("inorder siralamasi: ");
	inorder(tree);
	printf("\n");


	sil(tree);
	printf("dugum sayisi=%d\n", say(tree));

	printf("inorder siralamasi: ");
	inorder(tree);
	printf("\n");
	
}
