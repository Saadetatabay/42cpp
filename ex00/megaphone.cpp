#include <iostream>

void	to_upper(char *s)
{
	int	i;

	i = 0;
	while(s[i])
	{
		if(s[i] >= 'a' && s[i] <= 'z')
			s[i] = s[i] - 32;
		std::cout<<s[i];
		i++;
	}
}

int main(int argc, char *argv[])
{
	int	i;

	if (argc < 2)
		std::cout<<"* LOUD AND UNBEARABLE FEEDBACK NOISE *";
	else
	{
		i = 1;
		while(argv[i])
		{
			to_upper(argv[i]);
			i++;
		}
	}
	std::cout<<std::endl;
	return 0;
}