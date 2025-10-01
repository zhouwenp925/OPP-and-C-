#include<iostream>
#include<algorithm>
#include"Elephant.h"
#include"Refrigerator.h"
using namespace std;
int main() {
	cout << "------------大象装进冰箱程序------------"<<endl;
	cout << endl;
	Elephant elephant;
	Refrigerator fridge;
	cout << "我是大象!当你看到这条信息的时候，我就要被装进冰箱了..............." << endl;
	// 三步操作
	cout << "第一步：";
	fridge.open();
	cout << endl;

	cout << "第二步：";
	cout << "把大象装进冰箱里"<<endl;
	elephant.speak();
	cout << endl;

	cout << "第三步：";
	fridge.close();
	cout << endl;

	cout << "操作完成！大象成功被关进冰箱里了！" << endl;

	return 0;
}