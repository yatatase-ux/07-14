#include <iostream>

struct A
{
    double D;           // 8B

    int I;              // 4B
    float F;            // 4B
    unsigned int UI;    // 4B

    short S;            // 2B
    unsigned short US;  // 2B

    char C;             // 1B 
    unsigned char UC;   // 1B
};

struct B
{
    double a6;      // 8
    uint64_t a9;    // 8
    float a4;       // 4
    int32_t a2;     // 4
    uint32_t a7;    // 4
    uint16_t a10;   // 2
    int8_t a1;      // 1
    uint8_t a3;     // 1
    uint8_t a5;     // 1
    uint8_t a8;     // 1
};

/*
PCは1B単位でメモリーを確保できない。基本、4B境界で置かれる
　A　→　char が本来１Bのところ、4Bとられている（a:4B, b:4B, c:4Bで結果12B）
  B　→　int char char の順で宣言することで、４Bのうちの２Bを使ってchar変数を宣言してくれる（b:4B, aとbで4B、結果8B）

  結論、サイズの大きい型から宣言する

*/

int main()
{
    std::cout << sizeof(double) << std::endl;
    std::cout << sizeof(int) << std::endl;
    std::cout << sizeof(float) << std::endl;
    std::cout << sizeof(unsigned int) << std::endl;
    std::cout << sizeof(short) << std::endl;
    std::cout << sizeof(unsigned short) << std::endl;
    std::cout << sizeof(char) << std::endl;
    std::cout << sizeof(unsigned char) << std::endl;

    std::cout << sizeof(A) << std::endl;

    std::cout << sizeof(B) << std::endl;
}

