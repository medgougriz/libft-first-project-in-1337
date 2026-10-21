/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/14 10:46:58 by mgougriz          #+#    #+#             */
/*   Updated: 2026/10/21 10:16:00 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

// النسخة الأولى: تستخدم (unsigned char)
int	ft_isalpha_v1(int c)
{
	unsigned char	cc;

	cc = (unsigned char)c;
	if ((cc >= 'a' && cc <= 'z') || (cc >= 'A' && cc <= 'Z'))
		return (1);
	return (0);
}

// النسخة الثانية: تقارن (int) مباشرة
int	ft_isalpha_v2(int c)
{
	if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z'))
		return (1);
	return (0);
}

int	main(void)
{
	// محاكاة تحويل حرف ممتد (مثل 'é' في ISO-8859-1) إلى char ثم إلى int
	// القيمة الأصلية هي 233، لكن عند تحويلها لـ signed char تصبح -23
	char	accent_char = (char)233; 
	int	c = accent_char; // القيمة هنا تكون -23

	printf("--- اختبار القيمة: %d ---\n", c);
	printf("النسخة الأولى (v1 - with unsigned char): %d\n", ft_isalpha_v1(c));
	printf("النسخة الثانية (v2 - direct int):       %d\n", ft_isalpha_v2(c));

	return (0);
}
