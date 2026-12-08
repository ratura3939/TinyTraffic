#pragma once
#include<memory>
#include<vector>

class Home;
class Store;

class BuildingManager
{
public:
	BuildingManager(void);
	~BuildingManager(void);

	void Init(void);
	void Update(void);
	void Draw(void);
	void Release(void);

	//ゴールの追加リクエスト
	void RequestAddStore(void);

	//スタートの追加リクエスト
	void RequestAddHome(void);

	const int GetHomeCount(void)const { return homeCount; }
	const int GetStoreCount(void)const { return storeCount; }

private:
	//各種オブジェクト管理
	std::vector<std::unique_ptr<Home>> homeList;
	std::vector<std::unique_ptr<Store>> storeList;

	//各種オブジェクトの所有数
	int homeCount;
	int storeCount;
};

