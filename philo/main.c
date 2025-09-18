/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jalqam <jalqam@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/23 17:11:26 by jalqam            #+#    #+#             */
/*   Updated: 2025/07/02 16:34:20 by jalqam           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philosopher.h"

int	main(int argc, char **argv)
{
	t_data	data;
	t_philo	**philos;
	
	memset(&data, 0, sizeof(data));
	if (valid_args(argc, argv) == 1)
	{
		write(2, "Error: Invalid arguments.\n", 26);
		return (1);
	}
	if (init_data(&data, argv))
		return (1);
	philos = malloc(sizeof(t_philo *) * data.philo_count);
	if (!philos)
	{
		ft_free(philos, &data);
		return (1);
	}
	memset(philos, 0, sizeof(t_philo *) * data.philo_count);
	if (init_philosophers(&data, philos))
	{
		ft_free(philos, &data);
		return (1);
	}
	if (init_threads(&data, philos))
		return (1);
	ft_free(philos, &data);
	return (0);
}
