#pragma once
class Health
{
public:

	int GetHealth();
	int GetMaxHealth();
	virtual void AdjustHealth(int damage);
	


	Health(int maxHealth);

protected:
	int m_health;
	int m_maxHealth;

private:

};

