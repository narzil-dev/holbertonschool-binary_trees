#include "binary_trees.h"

/**
 * get_height - Calcule la hauteur d'une branche
 * @tree: Pointeur vers le noeud a examiner
 *
 * Return: Hauteur de la branche
 */
static int get_height(const binary_tree_t *tree)
{
	int left_height;
	int right_height;

	if (tree == NULL)
		return (0);

	left_height = get_height(tree->left);
	right_height = get_height(tree->right);

	if (left_height > right_height)
		return (left_height + 1);

	return (right_height + 1);
}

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

	left_height = get_height(tree->left);
	right_height = get_height(tree->right);

	return (left_height - right_height);
}
