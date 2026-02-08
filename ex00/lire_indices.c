/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   lire_indices.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: slisboa <slisboa@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/08 16:38:12 by slisboa           #+#    #+#             */
/*   Updated: 2026/02/08 16:54:08 by slisboa          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	main(int argc, char **argv);

int	lire_indices(char *texte, int *indices)
{
	int	i;
	int	compteur;

	i = 0;
	compteur = 0;
	while (texte[i] && compteur < 16)
	{
		while (texte[i] == ' ')
			i++;
		if (texte[i] < '1' || texte[i] > '4')
			return (0);
		indices[compteur++] = texte[i++] - '0';
		if (texte[i] && texte[i] != ' ')
			return (0);
	}
	while (texte[i] == ' ')
		i++;
	return (compteur == 16 && texte[i] == '\0');
}
