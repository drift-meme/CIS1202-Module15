#include <iostream>

class invalidCharacterException {};
class invalidRangeException {};

char character(char start, int offset)
{
    char first;
    char last;

    if (start >= 'A' && start <= 'Z') {
        first = 'A';
        last = 'Z';
    } else if (start >= 'a' && start <= 'z') {
        first = 'a';
        last = 'z';
    } else {
        throw invalidCharacterException{};
    }

    if (offset < first - start || offset > last - start) {
        throw invalidRangeException{};
    }

    return static_cast<char>(start + offset);
}

int main()
{
    const char starts[] = {'a', 'a', 'Z', '?', 'A'};
    const int offsets[] = {1, -1, -1, 5, 32};

    for (int i = 0; i < 5; ++i) {
        std::cout << "character('" << starts[i] << "', " << offsets[i]
                  << ") -> ";
        try {
            const char result = character(starts[i], offsets[i]);
            std::cout << '\'' << result << "'\n";
        } catch (const invalidCharacterException&) {
            std::cout << "invalidCharacterException\n";
        } catch (const invalidRangeException&) {
            std::cout << "invalidRangeException\n";
        }
    }
}
