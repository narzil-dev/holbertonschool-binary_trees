#include "binary_trees.h"

/**
 * binary_tree_sibling - Trouve le frere d'un noeud
 * @node: Pointeur vers le noeud a examiner
 *
 * Return: Pointeur vers le frere ou NULL
 */
binary_tree_t *binary_tree_sibling(binary_tree_t *node)
{
	if (node == NULL)
		return (NULL);

	if (node->parent != NULL)
	{
		if (node == node->parent->left)
			return (node->parent->right);

		if (node == node->parent->right)
			return (node->parent->left);
	}

	return (NULL);
}
