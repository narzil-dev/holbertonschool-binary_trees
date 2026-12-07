#include "binary_trees.h"

/**
 * binary_tree_inorder - Parcourt un arbre en ordre infixe
 * @tree: Pointeur vers la racine de l'arbre
 * @func: Fonction a appliquer a la valeur de chaque noeud
 */
void binary_tree_inorder(const binary_tree_t *tree, void (*func)(int))
{
	if (tree == NULL || func == NULL)
		return;

	binary_tree_inorder(tree->left, func);
	func(tree->n);
	binary_tree_inorder(tree->right, func);
}
