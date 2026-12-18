# my_christmas_tree

Un programme en langage C permettant de générer et d'afficher un sapin en ASCII art dans le terminal, en fonction de la taille passée en argument.

## Table des matières

- [Aperçu](#aperçu)
- [Prérequis](#prérequis)
- [Compilation et exécution](#compilation-et-exécution)
---

## Aperçu

Ce projet implémente un algorithme de génération de forme géométrique symétrique. Le sapin est composé de deux parties distinctes :
1. **Le feuillage :** constitué de `size` étages superposés. Chaque étage comporte `tier + 3` lignes et s'élargit progressivement avec un léger retrait entre chaque section pour créer l'effet de branches.
2. **Le tronc :** constitué de caractères `|`, d'une hauteur et d'une largeur égales à la taille `size` demandée.

---

## Prérequis

- Un compilateur C standard (ex. `gcc` ou `clang`).
- Un environnement compatible POSIX (Linux, macOS) ou Windows (avec MinGW/WSL).

---

## Compilation et exécution

### 1. Compiler le programme

Place le code source dans un fichier nommé `sapin.c`, puis compile-le :

```bash
gcc -Wall -Wextra -Werror sapin.c -o sapin
