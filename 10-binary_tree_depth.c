#include "binary_trees.h"

/**
 * binary_tree_depth - Mesure la profondeur d'un noeud
 * @tree: Pointeur vers le noeud a examiner
 *
 * Return: Profondeur du noeud ou 0 si tree est NULL
 */
size_t binary_tree_depth(const binary_tree_t *tree)
{
	if (tree == NULL)
		return (0);

	if (tree->parent != NULL)
		return (binary_tree_depth(tree->parent) + 1);

	return (0);
}
