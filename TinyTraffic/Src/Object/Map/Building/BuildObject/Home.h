#pragma once
#include"../../../Common/ActorBase.h"

class Car;

class Home :
    public ActorBase
{
public:
    Home(const int& _homeId);
    ~Home(void);

    void Draw(void)override;
    void Release(void)override;
private:
    void DoLoad(void)override;
    void DoInit(void)override;
    void DoUpdate(void)override;

	int homeId_;    //家ID
};

