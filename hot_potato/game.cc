#include "game.hh"

#include <iostream>
#include <stdexcept>

void Game::add_player(const std::string& name, size_t nb_presses)
{
    auto p = std::make_unique<Player>(name, nb_presses);
    if (head_ == nullptr)
    {
        head_ = std::move(p);
        tail_ = head_.get();
    }
    else
    {
        auto tmp = p.get();
        tail_->set_next(std::move(p));
        tail_ = tmp;
    }
}

void Game::play(int bomb_ticks)
{
    if (head_ == nullptr || head_->get_next() == nullptr)
        throw std::runtime_error("not enought player to play");

    head_->set_bomb(std::make_unique<Bomb>(bomb_ticks));
    Player* raw_ptr = head_.get();

    while (true)
    {
        raw_ptr->press_bomb();

        if (raw_ptr->is_dead())
        {
            std::cout << raw_ptr->get_name() << " has exploded.\n";
            return;
        }
        auto next = raw_ptr->get_next();
        if (next == nullptr)
        {
            next = head_.get();
        }

        raw_ptr->pass_bomb(*next);
        raw_ptr = next;
    }
}
