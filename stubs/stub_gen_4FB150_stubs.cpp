// placeholder definitions for gen_4FB150.cpp
struct Option { int kind; char name[64]; Option(int = 0) {} virtual void read(); };
struct IntOption : Option { int value; IntOption() : Option() { const int k = 1; kind = k;} virtual void read(); };
struct FltOption : Option { float value; FltOption() : Option() { const int k = 1; kind = k;} virtual void read(); };
struct StrOption : Option { char value[100]; StrOption() : Option() { const int k = 2; kind = k;} virtual void read(); };

void StrOption::read() {}
void IntOption::read() {}
void FltOption::read() {}

void Option::read() {}

