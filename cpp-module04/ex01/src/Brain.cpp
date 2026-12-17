#include "../include/Brain.hpp"

Brain::Brain()
{
	std::cout << "Brain Default Constructor called" << std::endl;
}

Brain::Brain(const Brain &obj)
{
	*this = obj;
	std::cout << "Brain Copy Constructor called" << std::endl;
}

Brain &Brain::operator=(const Brain &obj)
{
	if (this != &obj)
	{
		for (size_t i = 0; i < 100; i++)
		{
			this->idea[i] = obj.idea[i];
		}
	}
	return *this;
}

void Brain::setIdea(int idx, std::string idea)
{
	if (idx >= 0 && idx < 100)
		this->idea[idx] = idea;
	else
		std::cout << "Index out of bounds" << std::endl;
}

std::string Brain::getIdea(int idx) const
{
	if (idx >= 0 && idx < 100)
		return this->idea[idx];
	else
	{
		std::cout << "Index out of bounds" << std::endl;
		return "";
	}
}

Brain::~Brain()
{
	std::cout << "Brain Destructor called" << std::endl;
}