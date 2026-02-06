/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   draw.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lwoo <lwoo@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/05 19:20:04 by lwoo              #+#    #+#             */
/*   Updated: 2026/02/05 19:24:46 by lwoo             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

// static uint32_t	get_color(int iter, int max)
// {
// 	uint8_t	c;
// 
// 	if (iter == max)
// 		return (0x000000FF);
// 	c = (uint8_t)(255 * iter / max);
// 	return (c << 24 | c << 16 | c << 8 | 255);
// }

static uint32_t	get_color(int iter, int max)
{
	double	t;
	uint8_t	r;
	uint8_t	g;
	uint8_t	b;

	if (iter == max)
		return (0x000000FF);
	t = (double)iter / max;
	r = (uint8_t)(9 * (1 - t) * t * t * t * 255);
	g = (uint8_t)(15 * (1 - t) * (1 - t) * t * t * 255);
	b = (uint8_t)(8.5 * (1 - t) * (1 - t) * (1 - t) * t * 255);
	return (r << 24 | g << 16 | b << 8 | 255);
}

void	draw_fractal(t_fractal *f)
{
	int		x;
	int		y;
	int		iter;
	double	re;
	double	im;

	y = 0;
	while (y < HEIGHT)
	{
		x = 0;
		while (x < WIDTH)
		{
			re = f->min_re + (double)x / WIDTH * (f->max_re - f->min_re)
				+ f->offset_x;
			im = f->min_im + (double)y / HEIGHT * (f->max_im - f->min_im)
				+ f->offset_y;
			if (!ft_strncmp(f->name, "mandelbrot", 10))
				iter = mandelbrot(f, re, im);
			else
				iter = julia(f, re, im);
			mlx_put_pixel(f->img, x, y, get_color(iter, f->max_iteration));
			x++;
		}
		y++;
	}
}
