#include "MutantStack.hpp"
#include <iostream>
#include <algorithm>
#include <list>
#include <string>

static void printHeader(const std::string &title)
{
	std::cout << "\n=== " << title << " ===" << std::endl;
}

template <typename Iterator>
static void printRange(const std::string &label, Iterator first, Iterator last)
{
	std::cout << label << ": [";
	for (Iterator it = first; it != last; ++it)
	{
		if (it != first)
			std::cout << ", ";
		std::cout << *it;
	}
	std::cout << "]" << std::endl;
}

int main()
{
	printHeader("1. Basic stack operations & iteration");
	MutantStack<int> mstack;
	mstack.push(5);
	mstack.push(17);
	std::cout << "Top after pushing 5, 17: " << mstack.top() << std::endl;
	std::cout << "Size before pop: " << mstack.size() << std::endl;
	mstack.pop();
	std::cout << "Size after pop:  " << mstack.size() << std::endl;

	mstack.push(3);
	mstack.push(5);
	mstack.push(737);
	mstack.push(0);

	MutantStack<int>::iterator it = mstack.begin();
	MutantStack<int>::iterator ite = mstack.end();
	++it;
	--it;
	printRange("MutantStack elements (bottom -> top)", it, ite);

	std::stack<int> normal(mstack);
	std::cout << "Converted std::stack size / top: " << normal.size()
			  << " / " << normal.top() << std::endl;

	printHeader("2. Side-by-side comparison with std::list");
	std::list<int> comparison;
	comparison.push_back(5);
	comparison.push_back(3);
	comparison.push_back(5);
	comparison.push_back(737);
	comparison.push_back(0);
	printRange("MutantStack", mstack.begin(), mstack.end());
	printRange("std::list  ", comparison.begin(), comparison.end());
	bool matches = (mstack.size() == comparison.size())
		&& std::equal(mstack.begin(), mstack.end(), comparison.begin());
	std::cout << "Matches std::list: " << (matches ? "YES" : "NO") << std::endl;

	printHeader("3. Copy constructor & assignment independence");
	MutantStack<int> copy(mstack);
	*copy.begin() = 999;
	printRange("Original (unchanged)", mstack.begin(), mstack.end());
	printRange("Copy (first = 999)  ", copy.begin(), copy.end());

	MutantStack<int> assigned;
	assigned.push(42);
	assigned = mstack;
	MutantStack<int> &selfRef = assigned;
	assigned = selfRef;
	*assigned.begin() = -1;
	printRange("Original (unchanged)    ", mstack.begin(), mstack.end());
	printRange("Assigned (first = -1)   ", assigned.begin(), assigned.end());

	printHeader("4. Const MutantStack & const_iterator");
	const MutantStack<int> constant(mstack);
	std::cout << "Const size / top: " << constant.size()
			  << " / " << constant.top() << std::endl;
	printRange("Const elements", constant.begin(), constant.end());

	printHeader("5. Empty stack edge cases");
	MutantStack<int> emptyStack;
	const MutantStack<int> constEmpty;
	std::cout << "empty(): " << (emptyStack.empty() ? "true" : "false")
			  << ", size(): " << emptyStack.size()
			  << ", begin() == end(): "
			  << (emptyStack.begin() == emptyStack.end() ? "true" : "false")
			  << std::endl;
	std::cout << "const begin() == end(): "
			  << (constEmpty.begin() == constEmpty.end() ? "true" : "false")
			  << std::endl;
	printRange("Empty elements", emptyStack.begin(), emptyStack.end());

	printHeader("6. STL algorithms & std::string instantiation");
	MutantStack<int>::iterator found = std::find(mstack.begin(), mstack.end(), 737);
	std::cout << "std::find(737): "
			  << (found != mstack.end() ? "found" : "not found") << std::endl;
	std::cout << "std::max_element: "
			  << *std::max_element(mstack.begin(), mstack.end()) << std::endl;

	MutantStack<std::string> words;
	words.push("Hello");
	words.push("World");
	printRange("MutantStack<std::string>", words.begin(), words.end());

	return 0;
}
