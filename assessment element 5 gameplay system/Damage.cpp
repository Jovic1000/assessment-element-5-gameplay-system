#include "Damage.h"


int Damage::GetAttack()
{
    return m_attack;
}

Damage::Damage(int damage) : m_attack(damage)
{
}