# Environnement de développement MP2I/MPI

Environnement prêt à l'emploi pour les TP : OCaml (`utop`, `ocaml`, `ocamlopt`, `ocamllsp`, `ocamlformat`, `ocamlearlybird`), C (`gcc`, `make`), `sqlite3`, bibliothèque [`mpi-informatique`](https://github.com/mpi-informatique/lib) (`#require "mpi-informatique";;`) et extension **TP MPI**.

## Codespace (navigateur)

1. Créer un compte sur [GitHub](https://github.com).
2. Ouvrir https://github.com/mpi-informatique/tp-environnement → **Code** → **Create Codespace on main**.
3. Dans les options du Codespace, désactiver **Auto-delete codespace**.

Mettre à jour la bibliothèque OCaml dans le Codespace : `opam upgrade mpi-informatique`.

## Utilisation en local

- **Avec Docker** : installer [Docker Desktop](https://www.docker.com/products/docker-desktop/), [VS Code](https://code.visualstudio.com/) et l'extension Dev Containers, puis ouvrir le dépôt avec `Dev Containers: Reopen in Container`.
- **Avec Nix** : `nix develop`.

## Commandes utiles

- **C (Makefile CCINP)** : `make` (`gcc -o main.exe -Wall *.c -lm`), `make safe` (avec `-Wextra -fsanitize=address`), `make clean`.
- **Exercices LeetCode** : voir [`leetcode/`](leetcode/README.md) (`cd leetcode && make <nom>`).
- **Débogage OCaml (VS Code)** : compiler avec `ocamlc -g -o main.bc main.ml`, puis F5 (**OCaml : déboguer un bytecode**).
