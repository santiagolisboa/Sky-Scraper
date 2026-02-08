/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   compter_visibles.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: slisboa <slisboa@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/08 16:37:45 by slisboa           #+#    #+#             */
/*   Updated: 2026/02/08 16:53:19 by slisboa          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	main(int argc, char **argv);

int	compter_visibles(int *ligne)
{
	int	compteur;
	int	plus_grand;
	int	i;

	compteur = 0;
	plus_grand = 0;
	i = -1;
	while (++i < 4)
	{
		if (ligne[i] > plus_grand)
		{
			plus_grand = ligne[i];
			compteur++;
		}
	}
	return (compteur);
}
