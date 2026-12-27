extern "C" const char str_ItemInvis[] = "ItemInvis";
extern "C" const char str_SpellInvis[] = "SpellInvis";
struct SpellInvis;
struct Mgr_SES { char IsPrimarySpell(SpellInvis *); };
char Mgr_SES::IsPrimarySpell(SpellInvis *) { return 0; }
