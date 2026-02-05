/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fractol.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lwoo <lwoo@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/07 14:22:28 by lwoo              #+#    #+#             */
/*   Updated: 2026/02/05 19:48:08 by lwoo             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FRACTOL_H
# define FRACTOL_H

# include "MLX42/include/MLX42/MLX42.h"
# include "libft/libft.h"
# include <math.h>
# include <stdio.h>
# include <stdlib.h>

# ifndef WIDTH
#  define WIDTH 1000
# endif

# ifndef HEIGHT
#  define HEIGHT 1200
# endif

typedef struct s_fractal
{
	// MLX
	mlx_t		*mlx;
	mlx_image_t	*img;

	// Fractal type
	char		*name;

	// Rendering parameters
	int			max_iteration;
	double		zoom;

	double		offset_x;
	double		offset_y;

	// Complex numbers (working values)
	double		zr;
	double		zi;
	double		cr;
	double		ci;

	// Complex plane boundaries
	double		min_re;
	double		max_re;
	double		min_im;
	double		max_im;

	// Julia constant
	double		julia_re;
	double		julia_im;

}				t_fractal;

void			key_hook(mlx_key_data_t key, void *mlx);
void			draw_fractal(t_fractal *f);
int				mandelbrot(t_fractal *f, double cr, double ci);
int				julia(t_fractal *f, double zr, double zi);

#endif