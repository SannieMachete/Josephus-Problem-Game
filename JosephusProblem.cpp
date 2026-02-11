#include <iostream>
using namespace std;

struct Node {
    int personNumber;
    Node* next;
};

int josephus(int N, int M) {
    if (N <= 0) {
        return 0;
    }

    Node* head = new Node{1, nullptr};
    Node* current = head;
    for (int i = 2; i <= N; ++i) {
        current->next = new Node{i, nullptr};
        current = current->next;
    }
    current->next = head;

    Node* prev = current;
    current = head;
    int eliminatedCount = 0;

    while (current != prev) {
        for (int i = 0; i < M; ++i) {
            prev = current;
            current = current->next;
        }

        prev->next = current->next;
        std::cout << "Eliminated: " << current->personNumber << std::endl;
        delete current;
        eliminatedCount++;
        current = prev->next;
    }

    return current->personNumber;
}

int main() {
    int N, M;
    std::cout << "Enter the number of people (N): ";
    std::cin >> N;
    std::cout << "Enter the number of passes (M): ";
    std::cin >> M;

    int winner = josephus(N, M);
    std::cout << "The winner is: " << winner << std::endl;

    return 0;
}
