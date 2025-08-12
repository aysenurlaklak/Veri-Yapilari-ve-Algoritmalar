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
struct tree* bul(struct tree* root, int x) {
	if (root == NULL || root->data == x)
		return root;
	if (x < root->data)
		return bul(root->left, x);
	else
		return bul(root->right, x);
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

void main() {
	struct tree* yeni = newNode(10);
	insert(yeni, 4);
	insert(yeni, 2);insert(yeni, 14);insert(yeni, 6);
	inorder(yeni);

	struct tree* tmp = NULL;
	int tx;
	printf("aranan degeri girin: ");scanf_s("%d", &tx);
	tmp = bul(yeni, tx);
	if (tmp == NULL) {
		printf("veri yok");
		return;
	}/*Eðer bu if bloðunu yazmazsam hata verir çünkü aranan deðer yoksa NULL dönecektir ve bir sonraki aþamada
	 NULL'ýn datasýna bakmak hataya neden olacaktýr. O yüzden öncesinde NULL geliyor mu gelmiyor mu diye kontrol etmek gerekiyor. 
	 Eðer NULL geliyorsa direkt mainden çýkar ve alttaki if bloðuna girmez*/
	if (tmp->data == tx)
		printf("veri var");
	else
		printf("veri yok");
}