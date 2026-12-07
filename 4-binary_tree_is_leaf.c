#include "binary_trees.h"

/**
 * binary_tree_is_leaf - Verifie si un noeud est une feuille
 * @node: Pointeur vers le noeud a verifier
 *
 * Return: 1 si le noeud est une feuille, sinon 0
 */
int binary_tree_is_leaf(const binary_tree_t *node)
{
	if (node == NULL)
		return (0);

	if (node->left == NULL && node->right == NULL)
		return (1);

	return (0);
}
