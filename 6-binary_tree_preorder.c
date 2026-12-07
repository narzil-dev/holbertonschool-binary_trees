#include "binary_trees.h"

/**
 * binary_tree_preorder - Parcourt un arbre en ordre prefixe
 * @tree: Pointeur vers la racine de l'arbre
 * @func: Fonction a appliquer a la valeur de chaque noeud
 */
void binary_tree_preorder(const binary_tree_t *tree, void (*func)(int))
{
	if (tree == NULL || func == NULL)
		return;

	func(tree->n);
	binary_tree_preorder(tree->left, func);
	binary_tree_preorder(tree->right, func);
}
