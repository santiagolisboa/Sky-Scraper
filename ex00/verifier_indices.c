/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   verifier_indices.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: slisboa <slisboa@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/08 16:56:48 by slisboa           #+#    #+#             */
/*   Updated: 2026/02/08 16:58:33 by slisboa          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	main(int argc, char **argv);
int	compter_visibles(int *ligne);

void	get_line(int grille[4][4], int ligne[4], int k, int c)
{
	int	i;

	i = -1;
	while (++i < 4)
	{
		if (k == 0)
			ligne[i] = grille[i][c];
		else if (k == 1)
			ligne[i] = grille[3 - i][c];
		else if (k == 2)
			ligne[i] = grille[c][i];
		else
			ligne[i] = grille[c][3 - i];
	}
}

int	verifier_indices(int grille[4][4], int *indices, int c)
{
	int	k;
	int	ligne[4];

	while (++c < 4)
	{
		k = -1;
		while (++k < 4)
		{
			get_line(grille, ligne, k, c);
			if (compter_visibles(ligne) != indices[k * 4 + c])
				return (0);
		}
	}
	return (1);
}
