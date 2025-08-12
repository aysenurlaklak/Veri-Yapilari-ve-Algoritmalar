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





int kontrol(struct tree* root) {
	if (root == NULL)
		return 1; //BOÞ BÝR AÐAÇ ÝKÝLÝ ARAMA AÐACIDIR.
	if (root->left != NULL && root->left->data > root->data)
		return 0;//SOL ÇOCUK KÖKTEN BÜYÜKSE ARAMA AÐACI DEÐÝL

	if (root->right != NULL && root->right->data < root->data)
		return 0;//SAÐ ÇOCUK KÖKTEN KÜÇÜKSE ÝKÝLÝ ARAMA AÐACI DEÐÝL

	if (!kontrol(root->left) || !kontrol(root->right))
		return 0;//SOL VE SAÐ ALT AÐAÇLAR DA KONTROL EDÝLÝR.

	return 1;

}



void main() {
	struct tree* tree = newNode(10);
	tree->left = newNode(5);
	tree->right = newNode(15);
	tree->right->left = newNode(177);
	tree->right->right = newNode(18);
	tree->left->left = newNode(3);
	tree->left->right = newNode(7);

	if (kontrol(tree))
		printf("bu bir ikili arama agacidir.");
	else
		printf("bu ikili arama agaci degildir.");

	
	return 0;

}