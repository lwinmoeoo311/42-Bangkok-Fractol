/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   mandelbrot.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lwoo <lwoo@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/05 19:25:11 by lwoo              #+#    #+#             */
/*   Updated: 2026/02/05 19:27:03 by lwoo             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

int	mandelbrot(t_fractal *f, double cr, double ci)
{
	int		i;
	double	tmp;

	f->zr = 0.0;
	f->zi = 0.0;
	f->cr = cr;
	f->ci = ci;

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
