#include <iostream>
#include <limits>
#include <string>

int readInt(const std::string& prompt)
{
	int value;

	while (true) 
	{
		std::cout << prompt;
		std::cin >> value;

		if (std::cin.fail()) 
		{
			std::cin.clear();
			std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
			std::cout << "Please enter a NUMBER" << std::endl;
		}else
		{
			return value;
		}
	}
}

int main() 
{
	int count;
	do
	{
		count = readInt("How many numbers: ");

		if (count < 1) 
		{
			std::cout << "Please enter a NUMBER thats bigger than 0" << std::endl;
		}
	} while (count < 1);

	if (count == 1) 
	{
		std::cout << "You have entered that you want " << count << " number" << std::endl;
	}
	else 
	{
		std::cout << "You have entered that you want " << count << " numbers" << std::endl;
	}

	int biggest = 0;
	int smallest = 0;
	int sum = 0;
	for (int i = 1; i < count+1; i++) 
	{
		int number = readInt("Number " + std::to_string(i) + ": ");


		if (i == 1) 
		{
			biggest = number;
			smallest = number;
		}

		std::cout << "You have entered number: " << number << std::endl;
		sum += number;

		if (number > biggest) 
		{
			biggest = number;
		}
		if (number < smallest) 
		{
			smallest = number;
		}
	}

	double average = sum / static_cast<double>(count);

	std::cout << "The sum of these numbers is: " << sum << std::endl;

	if (count > 1) 
	{
		std::cout << "The average of these numbers is: " << average << std::endl;
	}
	else if (count == 1) 
	{
		std::cout << "The average of this number is: " << average << std::endl;
	}
	
	std::cout << "Biggest number is: " << biggest << " Smallest number is: " << smallest << std::endl;

	return 0;
}