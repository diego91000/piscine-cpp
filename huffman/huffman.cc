#include "huffman.hh"

std::unique_ptr<Node> buildHuffmanTree(const std::string& message)
{
    if (message.empty())
        return nullptr;

    int freq[256] = {
        0,
    };

    for (int x : message)
        freq[x]++;

    PriorityQueue Q;

    for (int i = 0; i < 256; ++i)
    {
        if (freq[i] > 0)
        {
            Q.push(std::make_unique<Node>(freq[i], static_cast<char>(i)));
        }
    }

    while (Q.size() > 1)
    {
        std::unique_ptr<Node> n1 = Q.pop();
        std::unique_ptr<Node> n2 = Q.pop();

        Q.push(std::make_unique<Node>(n1->weight + n2->weight, std::move(n1),
                                      std::move(n2)));
    }

    return Q.pop();
}

using table_t = std::unordered_map<char, std::string>;

static void buildCode(table_t& table, const std::unique_ptr<Node>& node,
                      char* buffer, int depth)
{
    if (!node)
        return;

    if (node->left == nullptr && node->right == nullptr)
    {
        if (depth == 0)
        {
            buffer[0] = '0';
            depth = 1;
        }

        buffer[depth] = '\0';
        table[node->symbol.value()] = buffer;
    }
    else
    {
        buffer[depth] = '0';
        buildCode(table, node->left, buffer, depth + 1);

        buffer[depth] = '1';
        buildCode(table, node->right, buffer, depth + 1);
    }
}

std::unordered_map<char, std::string>
buildCodeTable(const std::unique_ptr<Node>& node)
{
    table_t table;
    char buffer[256];
    buildCode(table, node, buffer, 0);
    return table;
}
