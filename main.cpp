#include <iostream>
#include <memory>
#include <utility>

class Node {
public:
  Node(int data) : data_(data), next_(nullptr) {}
  void SetNext(std::unique_ptr<Node> next) { next_ = std::move(next); }
  Node *GetNext() const { return next_.get(); }
  int GetData() const { return data_; }

private:
  int data_;
  std::unique_ptr<Node> next_;
};

void PrintList(const Node *head) {
  const Node *current = head;
  while (current != nullptr) {
    std::cout << current->GetData() << std::endl;
    current = current->GetNext();
  }
  std::cout << "-----" << std::endl;
}

int main() {
  std::unique_ptr<Node> head(new Node(10));
  std::unique_ptr<Node> second(new Node(20));
  std::unique_ptr<Node> third(new Node(30));
  second->SetNext(std::move(third));
  head->SetNext(std::move(second));
  PrintList(head.get());
  return 0;
}