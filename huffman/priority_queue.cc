#include "priority_queue.hh"

size_t PriorityQueue::size() const
{
    return m_heap.size();
}

void PriorityQueue::push(std::unique_ptr<Node> node)
{
    m_heap.push_back(std::move(node));
}

std::unique_ptr<Node> PriorityQueue::pop()
{
    if (size() == 0)
        throw std::runtime_error("nan");

    auto pos_min = std::ranges::min_element(
        m_heap, std::less{},
        [](const std::unique_ptr<Node>& elm) { return elm->weight; });

    std::unique_ptr<Node> result = std::move(*pos_min);
    std::swap(*pos_min, m_heap.back());
    m_heap.pop_back();
    return result;
}
