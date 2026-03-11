/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: antahama <antahama@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/09 17:26:25 by antahama          #+#    #+#             */
/*   Updated: 2026/03/10 17:40:46 by antahama         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_iterative_factorial(int nb)
{
	char	a;

	if (nb == 0)
		return (1);
	if (nb < 0)
		return (0);
	a = 1;
	while (nb > 0)
	{
		a *= nb;
		nb--;
	}
}
/*
int	main()
{
	printf("%d\n",ft_iterative_factorial(7));
}*/
