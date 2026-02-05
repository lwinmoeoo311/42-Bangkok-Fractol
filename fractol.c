/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fractol.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lwoo <lwoo@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/05 17:28:20 by lwoo              #+#    #+#             */
/*   Updated: 2026/02/05 19:47:28 by lwoo             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

static void	error_msg(void)
{
	ft_putendl_fd("\nThe command must be >> ./fractol <fractal>\n",
		STDOUT_FILENO);
	ft_putendl_fd(" Fractal:", STDOUT_FILENO);
	ft_putendl_fd(" >> julia <real> <img>", STDOUT_FILENO);
	ft_putendl_fd(" >> mandelbrot", STDOUT_FILENO);
	exit(EXIT_SUCCESS);
}

static int	is_valid_num(char *c)
{
	int	i;
	int	dot;
	int	digit;

	i = 0;
	dot = 0;
	digit = 0;
	if (c[i] == '+' || c[i] == '-')
		i++;
	while (c[i])
	{
		if (c[i] == '.')
		{
			if (dot)
				return (0);
			dot = 1;
		}
		else if (c[i] >= '0' && c[i] <= '9')
			digit = 1;
		else
			return (0);
		i++;
	}
	return (digit);
}


static double	get_num(char *c)
{
	int		i;
	int		sign;
	double	res;
	double	div;

	i = 0;
	sign = 1;
	res = 0.0;
	div = 1.0;
	if (c[i] == '+' || c[i] == '-')
		if (c[i++] == '-')
			sign = -1;
	while (c[i] && c[i] != '.')
		res = res * 10 + (c[i++] - '0');
	if (c[i] == '.')
	{
		while (c[++i])
		{
			div *= 10.0;
			res += (c[i] - '0') / div;
		}
	}
	return (res * sign);
}

static void	fractal_set(t_fractal *fractol, char *av2, char *av3, char *type)
{
	double	j_real;
	double	j_img;

	fractol->mlx = mlx_init(WIDTH, HEIGHT, "Fractol", true);
	fractol->img = mlx_new_image(fractol->mlx, WIDTH, HEIGHT);
	fractol->name = type;
	fractol->max_iteration = 100;
	fractol->zoom = 1.0;
	fractol->offset_x = 0.0;
	fractol->offset_y = 0.0;
	fractol->min_re = -2.0;
	fractol->max_re = 2.0;
	fractol->min_im = -2.0;
	fractol->max_im = 2.0;
	if (type && ft_strncmp(type, "julia", 6) == 0)
	{
		if (!is_valid_num(av2) && !is_valid_num(av3))
			exit (EXIT_FAILURE);
		j_real = get_num(av2);
		j_img = get_num(av3);
		fractol->julia_re = j_real;
		fractol->julia_im = j_img;
	}
}

int	main(int ac, char *av[])
{
	t_fractal	fractol;

	if (ac == 2 && ft_strncmp(av[1], "mandelbrot", 10) == 0)
		fractal_set(&fractol, 0, 0, "mandelbrot");
	else if (ac == 4 && ft_strncmp(av[1], "julia", 6) == 0)
		fractal_set(&fractol, av[2], av[3], "julia");
	else
		error_msg();
	mlx_image_to_window(fractol.mlx, fractol.img, 0, 0);
	draw_fractal(&fractol);
	mlx_key_hook(fractol.mlx, &key_hook, fractol.mlx);
	mlx_loop(fractol.mlx);
	mlx_terminate(fractol.mlx);
	return (0);
}
