#pragma once

class BaseState
{
public:

	virtual void StateStart();
	void StateEnd();
	virtual void Update(char input);
	void Render();

	BaseState();
protected:
	

private:
};

