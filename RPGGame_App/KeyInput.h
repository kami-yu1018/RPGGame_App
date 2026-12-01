#pragma once
#include <iostream>
using namespace std;

class KeyInput
{

public:

    // キー入力を取得する
    char keyinput();

    // 有効なキーを読み取る
    char ReadValidKey(const char* validKeys);

};