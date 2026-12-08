#include "../../../pch.h"
#include"BuildObject/Home.h"
#include"BuildObject/Store.h"
#include "BuildingManager.h"

BuildingManager::BuildingManager(void)
	:homeCount(-1)
	 ,storeCount(-1)
{
}

BuildingManager::~BuildingManager(void)
{
}

void BuildingManager::Init(void)
{
}

void BuildingManager::Update(void)
{
}

void BuildingManager::Draw(void)
{
}

void BuildingManager::Release(void)
{
}

void BuildingManager::RequestAddStore(void)
{
	storeCount++;

	//新規店の生成
	std::unique_ptr<Store> newStore = std::make_unique<Store>(storeCount);
	newStore->Load();
	newStore->Init();

	storeList.push_back(std::move(newStore));
}

void BuildingManager::RequestAddHome(void)
{
	homeCount++;

	std::unique_ptr<Home> newHome = std::make_unique<Home>(homeCount);
	newHome->Load();
	newHome->Init();

	homeList.push_back(std::move(newHome));
}
