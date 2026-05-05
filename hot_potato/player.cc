#include "player.hh"

#include <iostream>
#include <stdexcept>

Player::Player(const std::string& name, size_t nb_presses)
    : name_{ name }
    , bomb_{ nullptr }
    , nb_presses_{ nb_presses }
    , next_{ nullptr }

{}

void Player::set_next(std::unique_ptr<Player> next)
{
    next_ = std::move(next);
}

void Player::pass_bomb(Player& receiver)
{
    if (receiver.has_bomb() || !this->has_bomb())
        throw std::runtime_error("nan");
    std::swap(receiver.bomb_, bomb_);
    std::cout << name_ << " passes the bomb to " << receiver.get_name()
              << ".\n";
}

void Player::press_bomb()
{
    if (!this->has_bomb())
    {
        throw std::runtime_error("nan");
    }
    for (size_t i = 0; i < nb_presses_; i++)
    {
        bomb_->tick();
        if (is_dead())
        {
            return;
        }
    }
}

Player* Player::get_next() const
{
    return next_.get();
}

void Player::set_bomb(std::unique_ptr<Bomb> bomb)
{
    bomb_ = std::move(bomb);
}

const std::string& Player::get_name() const
{
    return name_;
}

bool Player::is_dead() const
{
    if (bomb_ == nullptr)
        return false;
    return bomb_->has_exploded();
}

bool Player::has_bomb() const
{
    if (this->bomb_ != nullptr)
        return true;
    return false;
}
