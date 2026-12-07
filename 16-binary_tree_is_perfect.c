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
 * binary_tree_is_perfect - Verifie si un arbre est parfait
 * @tree: Pointeur vers la racine de l'arbre
 *
 * Return: 1 si l'arbre est parfait, sinon 0
 */
int binary_tree_is_perfect(const binary_tree_t *tree)
{
	if (tree == NULL)
		return (0);

	if (tree->left == NULL && tree->right == NULL)
		return (1);

	if (get_height(tree->left) != get_height(tree->right))
		return (0);

	if (tree->left != NULL && tree->right != NULL)
		return (binary_tree_is_perfect(tree->left) &&
			binary_tree_is_perfect(tree->right));

	return (0);
}
