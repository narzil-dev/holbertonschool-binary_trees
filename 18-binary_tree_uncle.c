#include "binary_trees.h"

/**
 * binary_tree_uncle - Trouve l'oncle d'un noeud
 * @node: Pointeur vers le noeud a examiner
 *
 * Return: Pointeur vers l'oncle ou NULL
 */
binary_tree_t *binary_tree_uncle(binary_tree_t *node)
{
	if (node == NULL)
		return (NULL);

	if (node->parent != NULL)
	{
		if (node->parent->parent != NULL)
		{
			if (node->parent == node->parent->parent->left)
				return (node->parent->parent->right);

			if (node->parent == node->parent->parent->right)
				return (node->parent->parent->left);
		}
	}

	return (NULL);
}
