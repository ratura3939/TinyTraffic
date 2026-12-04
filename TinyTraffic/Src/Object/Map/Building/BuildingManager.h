#pragma once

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

private:
};

