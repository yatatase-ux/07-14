#include <iostream>

//struct A
//{
//    double D;           // 8B
//
//    int I;              // 4B
//    float F;            // 4B
//    unsigned int UI;    // 4B
//
//    short S;            // 2B
//    unsigned short US;  // 2B
//
//    char C;             // 1B 
//    unsigned char UC;   // 1B
//};

/*
PCは1B単位でメモリーを確保できない。基本、4B境界で置かれる
　A　→　char が本来１Bのところ、4Bとられている（a:4B, b:4B, c:4Bで結果12B）
  B　→　int char char の順で宣言することで、４Bのうちの２Bを使ってchar変数を宣言してくれる（b:4B, aとbで4B、結果8B）

  結論、サイズの大きい型から宣言する

*/

class A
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

public:
    virtual ~A() 
    {
        std::cout << "A::~A()" << std::endl;
    }

    virtual void Foo() = 0;
};

class B : public A
{
public:
    virtual ~B()
    {
        std::cout << "B::~B()" << std::endl;
    }

    virtual void Foo()
    {
        std::cout << "B::Foo()" << std::endl;
    }
};

int main()
{
//    std::cout << sizeof(A) << std::endl;
//    std::cout << sizeof(B) << std::endl;

    A* a = new B();
    B b;

    a->Foo();

    //memset(&a, 0, sizeof(a));
    //memcpy(&b, &a, sizeof(b));
    //std::cout << b.a1 << std::endl;
    //std::cout << b.a2 << std::endl;
    //std::cout << b.a3 << std::endl;
    //std::cout << b.a4 << std::endl;
    //std::cout << b.a5 << std::endl;
    //std::cout << b.a6 << std::endl;
    //std::cout << b.a7 << std::endl;
    //std::cout << b.a8 << std::endl;
    //std::cout << b.a9 << std::endl;
    //std::cout << b.a10 << std::endl;


    std::cout << sizeof(A) << std::endl;
    std::cout << sizeof(b) << std::endl;
}

