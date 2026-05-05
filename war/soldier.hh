#pragma once

class Soldier
{
public:
    Soldier(int health, int dammage)
        : health_(health)
        , dammage_(dammage)
    {}
    Soldier()
    {}
    void attack(Soldier& s);
    void print_state() const;
    virtual void scream() const = 0;

private:
    int health_;
    int dammage_;
};
