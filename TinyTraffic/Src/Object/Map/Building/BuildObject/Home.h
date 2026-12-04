#pragma once
#include"../../../Common/ActorBase.h"

class Home :
    public ActorBase
{
public:
    Home(void);
    ~Home(void);

    void Draw(void)override;
    void Release(void)override;
private:
    void DoLoad(void)override;
    void DoInit(void)override;
    void DoUpdate(void)override;
};

