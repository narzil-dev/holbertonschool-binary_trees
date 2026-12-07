#include "binary_trees.h"

/**
 * binary_tree_is_root - Verifie si un noeud est une racine
 * @node: Pointeur vers le noeud a verifier
 *
 * Return: 1 si le noeud est une racine, sinon 0
 */
int binary_tree_is_root(const binary_tree_t *node)
{
	if (node == NULL)
		return (0);

	if (node->parent == NULL)
		return (1);

	return (0);
}
