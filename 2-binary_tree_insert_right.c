#include "binary_trees.h"

/**
 * binary_tree_insert_right - Insere un noeud comme enfant droit
 * @parent: Pointeur vers le noeud parent
 * @value: Valeur du nouveau noeud
 *
 * Return: Pointeur vers le nouveau noeud ou NULL en cas d'echec
 */
binary_tree_t *binary_tree_insert_right(binary_tree_t *parent, int value)
{
	binary_tree_t *new_node;

	if (parent == NULL)
		return (NULL);

	new_node = binary_tree_node(parent, value);
	if (new_node == NULL)
		return (NULL);

	new_node->right = parent->right;
	if (new_node->right != NULL)
		new_node->right->parent = new_node;

	parent->right = new_node;

	return (new_node);
}
