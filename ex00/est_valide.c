/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   est_valide.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: slisboa <slisboa@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/08 16:38:01 by slisboa           #+#    #+#             */
/*   Updated: 2026/02/08 16:53:43 by slisboa          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	main(int argc, char **argv);

int	est_valide(int grille[4][4], int rangee, int colonne)
{
	int	i;

	i = -1;
	while (++i < 4)
	{
		if (i != colonne && grille[rangee][i] == grille[rangee][colonne])
			return (0);
		if (i != rangee && grille[i][colonne] == grille[rangee][colonne])
			return (0);
	}
	return (1);
}
