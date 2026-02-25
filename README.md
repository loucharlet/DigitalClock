# Digital Clock 🕒

## Présentation
Il s'agit d'un de mes **tout premiers projets en C**. Je le conserve dans mon portfolio comme témoin de mes débuts. 

> **Évolution :** Bien que le code source initial fût rudimentaire, j'ai réorganisé ce dépôt pour appliquer les standards de programmation actuels (Modularité, séparation des headers, respect de la Snake_Case). Cela montre ma progression depuis mes premiers `printf`.

## Tests & Démonstration

Pour lancer l'horloge avec mon interface personnalisée, utilisez le fichier de test :

```bash
# Compilation manuelle pour le test
gcc src/clock.c tests/main_test.c -I./include -o test_clock

# Lancement
./test_clock
