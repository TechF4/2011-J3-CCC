#include <iostream>
#include <vector>

int main()
{
	std::vector<int> numbers(50000);
	std::cin >> numbers[0];
	std::cin >> numbers[1];

	int i = 2;

	while (true)
	{
		numbers[i] = numbers[i - 2] - numbers[i - 1];

		if (numbers[i] < 0)
		{
			std::cout << i;
			return 0;
		}

		i++;
	}

	return 0;
}