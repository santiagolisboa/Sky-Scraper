/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   afficher_grille.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: slisboa <slisboa@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/08 16:37:34 by slisboa           #+#    #+#             */
/*   Updated: 2026/02/08 16:52:38 by slisboa          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	main(int argc, char **argv);

void	afficher_grille(int grille[4][4])
{
	int		rangee;
	int		colonne;
	char	caractere;

	rangee = -1;
	while (++rangee < 4)
	{
		colonne = -1;
		while (++colonne < 4)
		{
			caractere = grille[rangee][colonne] + '0';
			write(1, &caractere, 1);
			if (colonne < 3)
				write(1, " ", 1);
		}
		write(1, "\n", 1);
	}
}
