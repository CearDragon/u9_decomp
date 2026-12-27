struct Tmp12_41BA20 { int a, b; char c; Tmp12_41BA20(int x); };
// 41BA20 GumpId::GumpId: Constructor of a gump number: keeps the number, its complement as a check value and clears a flag.
Tmp12_41BA20::Tmp12_41BA20(int x)
{
    a = x;
    c = 0;
    b = ~x;
}
