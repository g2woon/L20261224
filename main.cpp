#include <iostream>

using namespace std;

int main(int argc, char* argv[])
{
	int Map[10] = { 0,1,2,3,4,5, };

	cout << Map << endl; // 결과 메모리주소
	cout << &Map[0] << endl; // 결과 메모리주소
	cout << *(Map + 1) << endl; // 결과 1

	cout << "" << endl;

	int* DataPointer = Map;

	cout << DataPointer[2] << endl; // 결과 2
	cout << *DataPointer << endl; // 결과 0
	cout << *(DataPointer + 1) << endl; // 결과 1
	
	cout << "" << endl;

	cout << *(DataPointer++) << endl; // 결과 0, DataPointer가 증가되기 전의 값이 출력되고, 이후 DataPointer는 Map[1]을 가리키게 됨
	cout << *(DataPointer) << endl; // 결과 1
	cout << *(++DataPointer) << endl; // 결과 2, DataPointer가 증가된 후의 값이 출력됨. DataPointer는 Map[2]를 가리키게 됨
	cout << *(DataPointer) << endl; // 결과 2
	cout << DataPointer << endl; // 결과 메모리주소

	return 0;
}