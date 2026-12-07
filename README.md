# C - Binary Trees

Projet de la formation Kickstart de Holberton School consacré aux arbres binaires en langage C.

## Objectifs pédagogiques

- Comprendre les arbres binaires et leurs structures.
- Distinguer un arbre binaire d'un arbre binaire de recherche (BST).
- Comparer leur complexité algorithmique à celle des listes chaînées.
- Manipuler les noeuds et leurs relations parent-enfant.
- Comprendre les parcours préfixe, infixe et postfixe.
- Mesurer la hauteur, la profondeur, la taille et le facteur d'équilibre.
- Distinguer les arbres stricts, parfaits, complets et équilibrés.
- Gérer correctement l'allocation et la libération de mémoire.

## Fichiers

| Fichier | Description |
|---|---|
| `binary_trees.h` | Structures, types et prototypes des fonctions. |
| `0-binary_tree_node.c` | Créer un nouveau noeud. |
| `1-binary_tree_insert_left.c` | Insérer un enfant gauche. |
| `2-binary_tree_insert_right.c` | Insérer un enfant droit. |
| `3-binary_tree_delete.c` | Supprimer un arbre binaire. |
| `4-binary_tree_is_leaf.c` | Vérifier si un noeud est une feuille. |
| `5-binary_tree_is_root.c` | Vérifier si un noeud est une racine. |
| `6-binary_tree_preorder.c` | Parcourir un arbre en ordre préfixe. |
| `7-binary_tree_inorder.c` | Parcourir un arbre en ordre infixe. |
| `8-binary_tree_postorder.c` | Parcourir un arbre en ordre postfixe. |
| `9-binary_tree_height.c` | Mesurer la hauteur. |
| `10-binary_tree_depth.c` | Mesurer la profondeur. |
| `11-binary_tree_size.c` | Compter tous les noeuds. |
| `12-binary_tree_leaves.c` | Compter les feuilles. |
| `13-binary_tree_nodes.c` | Compter les noeuds ayant au moins un enfant. |
| `14-binary_tree_balance.c` | Mesurer le facteur d'équilibre. |
| `15-binary_tree_is_full.c` | Vérifier si un arbre est strict. |
| `16-binary_tree_is_perfect.c` | Vérifier si un arbre est parfait. |
| `17-binary_tree_sibling.c` | Trouver le frère d'un noeud. |
| `18-binary_tree_uncle.c` | Trouver l'oncle d'un noeud. |

## Contraintes techniques

- Compilation sous Ubuntu 20.04 LTS avec GCC.
- Options : `-Wall -Werror -Wextra -pedantic -std=gnu89`.
- Respect du style Betty.
- Aucune variable globale.
- Cinq fonctions maximum par fichier.
- Utilisation de la bibliothèque standard autorisée.
- Tous les fichiers doivent se terminer par un saut de ligne.
- Les fichiers d'en-tête doivent posséder des gardes d'inclusion.

## Tests

Les fichiers main.c fournis par Holberton permettent de tester les fonctions.
La fonction binary_tree_print permet de visualiser les arbres localement.
Ces fichiers de test et de visualisation ne sont pas nécessaires dans le dépôt final.

## Ressources

- [Binary tree](https://en.wikipedia.org/wiki/Binary_tree)
- [Tree data structure](https://www.tutorialspoint.com/data_structures_algorithms/tree_data_structure.htm)
- [Tree traversal](https://www.tutorialspoint.com/data_structures_algorithms/tree_traversal.htm)
- [Binary search tree](https://en.wikipedia.org/wiki/Binary_search_tree)
- [Fonction de visualisation](https://github.com/hs-hq/0x1C.c)
