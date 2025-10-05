#include <iostream>
#include <random>
#include <vector>

int roll_die(std::mt19937& rng) {
    std::uniform_int_distribution<int> dist(1, 6);
    return dist(rng);
}

int main() {
    std::random_device rd;
    std::mt19937 rng(rd());

    int num_dice;
    std::cout << "Симулятор броска кубиков\n";
    std::cout << "Введите количество кубиков (1-10): ";
    std::cin >> num_dice;

    if (num_dice < 1 || num_dice > 10) {
        std::cout << "Ошибка: Количество кубиков должно быть от 1 до 10.\n";
        return 1;
    }

    std::vector<int> results(num_dice);
    int total = 0;

    for (int i = 0; i < num_dice; ++i) {
        results[i] = roll_die(rng);
        total += results[i];
    }

    std::cout << "Результаты бросков: ";
    for (int result : results) {
        std::cout << result << " ";
    }
    std::cout << "\nСумма: " << total << std::endl;

    return 0;
}
