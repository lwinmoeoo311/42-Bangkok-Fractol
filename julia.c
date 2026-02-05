/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   julia.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lwoo <lwoo@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/05 19:27:20 by lwoo              #+#    #+#             */
/*   Updated: 2026/02/05 19:28:03 by lwoo             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

int	julia(t_fractal *f, double zr, double zi)
{
	int		i;
	double	tmp;

	f->zr = zr;
	f->zi = zi;
	f->cr = f->julia_re;
	f->ci = f->julia_im;

	i = 0;
	while (i < f->max_iteration)
	{
		tmp = f->zr * f->zr - f->zi * f->zi + f->cr;
		f->zi = 2.0 * f->zr * f->zi + f->ci;
		f->zr = tmp;

		if (f->zr * f->zr + f->zi * f->zi > 4.0)
			break ;
		i++;
	}
	return (i);
}
