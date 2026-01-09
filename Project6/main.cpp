#include <iostream>

class Medio
{
public:
	virtual void start() = 0;
};

class Music :public Medio
{
public:
	virtual void start() override;
};

void Music::start()
{
	std::cout << "음악을 재생합니다: 스트리밍 연결 중..." << std::endl;
}

class Video :public Medio
{
public:
	virtual void start() override;
};
void Video::start()
{
	std::cout << "영상을 재생합니다: 고화질 디코딩 중..." << std::endl;
}
class Podcast :public Medio
{
public:
	virtual void start() override;
};
void Podcast::start()
{
	std::cout << "팟캐스트를 재생합니다: 음성 데이터 수신 중..." << std::endl;
}

void startContent(Medio* m) {
	m->start(); // 여기서 동적 바인딩이 일어납니다!
}

int main()
{

	Medio* m1 = new Music();
	Medio* m2 = new Video();
	Medio* m3 = new Podcast();
		
	Medio* m[] = { m1, m2,m3 };

	for (int i = 0; i < 3; i++)
	{
		startContent(m[i]);
	}
	
	for (int i = 0; i < 3; i++)
	{
		delete m[i]; 
	}
	return 0;
}