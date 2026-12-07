#include "binary_trees.h"

/**
 * binary_tree_insert_left - Insere un noeud comme enfant gauche
 * @parent: Pointeur vers le noeud parent
 * @value: Valeur du nouveau noeud
 *
 * Return: Pointeur vers le nouveau noeud ou NULL en cas d'echec
 */
binary_tree_t *binary_tree_insert_left(binary_tree_t *parent, int value)
{
	binary_tree_t *new_node;

	if (parent == NULL)
		return (NULL);

	new_node = binary_tree_node(parent, value);
	if (new_node == NULL)
		return (NULL);

	new_node->left = parent->left;
	if (new_node->left != NULL)
		new_node->left->parent = new_node;

	parent->left = new_node;

	return (new_node);
}
