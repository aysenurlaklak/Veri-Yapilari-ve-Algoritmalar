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


static int count = 0;
int say(struct tree* root) {
	if (root != NULL) {
		say(root->left);
		count++;
		say(root->right);
	}
	return count;

	/*if (root == NULL) {
		return 0; // Aðacýn bu kýsmýnda düðüm yoksa 0 döner.
	}
	return say(root->left) + 1 + say(root->right);*/

	
	
}/*
int sonuc = 0;
int say2(struct tree* tree) {
	if (tree == NULL)
		return 0;
	sonuc=say2(tree->left) + 1;
	sonuc=say2(tree->right) + 1;
	return sonuc;

}*/
void main() {
	struct tree* tree = newNode(10);
	tree->left = newNode(5);
	tree->right = newNode(2);
	tree->right->left = newNode(1);
	tree->right->right = newNode(3);
	tree->left->right = newNode(7);
	//tree->right->right->right = newNode(4);
	printf("dugum sayisi=%d\n", say(tree));
	//printf("dugum sayisi=%d", say2(tree));
}