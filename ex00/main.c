/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: slisboa <slisboa@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/08 16:38:22 by slisboa           #+#    #+#             */
/*   Updated: 2026/02/08 16:55:38 by slisboa          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int		compter_visibles(int *ligne);
int		verifier_indices(int grille[4][4], int *indices, int c);
int		est_valide(int grille[4][4], int rangee, int colonne);
int		resoudre(int grille[4][4], int *indices, int position);
void	afficher_grille(int grille[4][4]);
int		lire_indices(char *texte, int *indices);

int	main(int argc, char **argv)
{
	int	indices[16];
	int	grille[4][4];
	int	rangee;
	int	colonne;

	if (argc != 2 || !lire_indices(argv[1], indices))
	{
		write(1, "Error\n", 6);
		return (1);
	}
	rangee = -1;
	while (++rangee < 4)
	{
		colonne = -1;
		while (++colonne < 4)
			grille[rangee][colonne] = 0;
	}
	if (!resoudre(grille, indices, 0))
		write(1, "Error\n", 6);
	else
		afficher_grille(grille);
	return (0);
}
