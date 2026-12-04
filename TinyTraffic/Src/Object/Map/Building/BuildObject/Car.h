#pragma once
#include "../../../Common/ActorBase.h"
class Car :
    public ActorBase
{
public:
    Car(void);
    ~Car(void);

    void Draw(void)override;
    void Release(void)override;
private:
    void DoLoad(void)override;
    void DoInit(void)override;
    void DoUpdate(void)override;
};

