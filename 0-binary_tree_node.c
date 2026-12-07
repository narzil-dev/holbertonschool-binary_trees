#include "binary_trees.h"

/**
 * binary_tree_node - Cree un nouveau noeud d'arbre binaire
 * @parent: Pointeur vers le noeud parent
 * @value: Valeur a stocker dans le nouveau noeud
 *
 * Return: Pointeur vers le nouveau noeud ou NULL en cas d'echec
 */
binary_tree_t *binary_tree_node(binary_tree_t *parent, int value)
{
	binary_tree_t *new_node;

	new_node = malloc(sizeof(binary_tree_t));
	if (new_node == NULL)
		return (NULL);

	new_node->n = value;
	new_node->parent = parent;
	new_node->left = NULL;
	new_node->right = NULL;

	return (new_node);
}
