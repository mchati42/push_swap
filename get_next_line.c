/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mchati <mchati@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/22 09:01:18 by mchati            #+#    #+#             */
/*   Updated: 2025/12/20 14:52:32 by mchati           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*append_to_buff(int fd, char *extra, char *buff);
char	*apdat_extra(char *line);

char	*get_next_line(int fd)
{
	static char	*extra;
	char		*line;
	char		*buff;

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	buff = (char *)malloc((BUFFER_SIZE + 1) * sizeof(char));
	if (!buff)
		return (NULL);
	line = append_to_buff(fd, extra, buff);
	free(buff);
	buff = NULL;
	if (!line || !*line)
	{
		free(line);
		return (NULL);
	}
	extra = apdat_extra(line);
	return (line);
}

char	*apdat_extra(char *line_buff)
{
	char	*extra;
	ssize_t	i;

	i = 0;
	while (line_buff[i] != '\n' && line_buff[i] != '\0')
		i++;
	if (line_buff[i] == 0 || (line_buff[i] == '\n' && line_buff[i + 1] == '\0'))
		return (NULL);
	extra = ft_substr(line_buff, i + 1, ft_strlen(line_buff) - (i + 1));
	if (!extra)
		return (NULL);
	line_buff[i + 1] = '\0';
	return (extra);
}

char	*append_to_buff(int fd, char *extra, char *buff)
{
	ssize_t	b_read;
	char	*tmp;

	b_read = 1;
	while (b_read > 0)
	{
		b_read = read(fd, buff, BUFFER_SIZE);
		if (b_read == -1)
		{
			free(extra);
			return (NULL);
		}
		else if (b_read == 0)
			break ;
		buff[b_read] = '\0';
		if (!extra)
			extra = ft_strdup("");
		tmp = extra;
		extra = ft_strjoin(tmp, buff);
		free(tmp);
		tmp = NULL;
		if (ft_strchr(buff, '\n'))
			break ;
	}
	return (extra);
}
