/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   resoudre.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: slisboa <slisboa@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/08 16:38:33 by slisboa           #+#    #+#             */
/*   Updated: 2026/02/08 16:56:29 by slisboa          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	main(int argc, char **argv);
int	est_valide(int grille[4][4], int rangee, int colonne);
int	verifier_indices(int grille[4][4], int *indices, int c);

int	resoudre(int grille[4][4], int *indices, int position)
{
	int	rangee;
	int	colonne;
	int	valeur;

	if (position == 16)
		return (verifier_indices(grille, indices, -1));
	rangee = position / 4;
	colonne = position % 4;
	valeur = 0;
	while (++valeur <= 4)
	{
		grille[rangee][colonne] = valeur;
		if (est_valide(grille, rangee, colonne)
			&& resoudre(grille, indices, position + 1))
			return (1);
	}
	grille[rangee][colonne] = 0;
	return (0);
}
