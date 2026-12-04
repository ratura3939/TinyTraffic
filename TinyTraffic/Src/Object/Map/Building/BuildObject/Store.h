#pragma once
#include"../../../Common/ActorBase.h"

class Store :
    public ActorBase
{
public:
    Store(void);
    ~Store(void);

    void Draw(void)override;
    void Release(void)override;

private:
    void DoLoad(void)override;
    void DoInit(void)override;
    void DoUpdate(void)override;
};

