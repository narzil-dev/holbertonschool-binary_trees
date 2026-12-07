#include "binary_trees.h"

/**
 * binary_tree_balance - Calcule le facteur d'equilibre
 * @tree: Pointeur vers le noeud a examiner
 *
 * Return: Facteur d'equilibre ou 0 si tree est NULL
 */
int binary_tree_balance(const binary_tree_t *tree)
{
	int left_height;
	int right_height;

	if (tree == NULL)
		return (0);

	left_height = binary_tree_height(tree->left);
	right_height = binary_tree_height(tree->right);

	if (tree->left != NULL)
		left_height++;

	if (tree->right != NULL)
		right_height++;

	return (left_height - right_height);
}
