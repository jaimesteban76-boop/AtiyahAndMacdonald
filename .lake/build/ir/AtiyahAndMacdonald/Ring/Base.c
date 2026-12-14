// Lean compiler output
// Module: AtiyahAndMacdonald.Ring.Base
// Imports: public import Init public meta import Init public import Mathlib.Data.Set.Basic
#include <lean/lean.h>
#if defined(__clang__)
#pragma clang diagnostic ignored "-Wunused-parameter"
#pragma clang diagnostic ignored "-Wunused-label"
#elif defined(__GNUC__) && !defined(__CLANG__)
#pragma GCC diagnostic ignored "-Wunused-parameter"
#pragma GCC diagnostic ignored "-Wunused-label"
#pragma GCC diagnostic ignored "-Wunused-but-set-variable"
#endif
#ifdef __cplusplus
extern "C" {
#endif
lean_object* l_Lean_Name_mkStr1(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Syntax_isOfKind(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getArg(lean_object*, lean_object*);
uint8_t l_Lean_Syntax_matchesNull(lean_object*, lean_object*);
lean_object* l_Lean_replaceRef(lean_object*, lean_object*);
lean_object* l_Lean_SourceInfo_fromRef(lean_object*, uint8_t);
lean_object* l_Lean_Syntax_node3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_String_toRawSubstring_x27(lean_object*);
lean_object* l_Lean_addMacroScope(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald_sInter___redArg();
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald_sInter___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald_sInter(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald_sUnion___redArg();
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald_sUnion___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald_sUnion(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald_nsmul___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald_nsmul___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald_nsmul(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald_nsmul___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_AtiyahAndMacdonald_term___x2a_x2a___00__closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "term_**_"};
static const lean_object* lp_AtiyahAndMacdonald_term___x2a_x2a___00__closed__0 = (const lean_object*)&lp_AtiyahAndMacdonald_term___x2a_x2a___00__closed__0_value;
static const lean_ctor_object lp_AtiyahAndMacdonald_term___x2a_x2a___00__closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_AtiyahAndMacdonald_term___x2a_x2a___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(72, 239, 19, 174, 140, 158, 28, 84)}};
static const lean_object* lp_AtiyahAndMacdonald_term___x2a_x2a___00__closed__1 = (const lean_object*)&lp_AtiyahAndMacdonald_term___x2a_x2a___00__closed__1_value;
static const lean_string_object lp_AtiyahAndMacdonald_term___x2a_x2a___00__closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "andthen"};
static const lean_object* lp_AtiyahAndMacdonald_term___x2a_x2a___00__closed__2 = (const lean_object*)&lp_AtiyahAndMacdonald_term___x2a_x2a___00__closed__2_value;
static const lean_ctor_object lp_AtiyahAndMacdonald_term___x2a_x2a___00__closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_AtiyahAndMacdonald_term___x2a_x2a___00__closed__2_value),LEAN_SCALAR_PTR_LITERAL(40, 255, 78, 30, 143, 119, 117, 174)}};
static const lean_object* lp_AtiyahAndMacdonald_term___x2a_x2a___00__closed__3 = (const lean_object*)&lp_AtiyahAndMacdonald_term___x2a_x2a___00__closed__3_value;
static const lean_string_object lp_AtiyahAndMacdonald_term___x2a_x2a___00__closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " ** "};
static const lean_object* lp_AtiyahAndMacdonald_term___x2a_x2a___00__closed__4 = (const lean_object*)&lp_AtiyahAndMacdonald_term___x2a_x2a___00__closed__4_value;
static const lean_ctor_object lp_AtiyahAndMacdonald_term___x2a_x2a___00__closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 5}, .m_objs = {((lean_object*)&lp_AtiyahAndMacdonald_term___x2a_x2a___00__closed__4_value)}};
static const lean_object* lp_AtiyahAndMacdonald_term___x2a_x2a___00__closed__5 = (const lean_object*)&lp_AtiyahAndMacdonald_term___x2a_x2a___00__closed__5_value;
static const lean_string_object lp_AtiyahAndMacdonald_term___x2a_x2a___00__closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "term"};
static const lean_object* lp_AtiyahAndMacdonald_term___x2a_x2a___00__closed__6 = (const lean_object*)&lp_AtiyahAndMacdonald_term___x2a_x2a___00__closed__6_value;
static const lean_ctor_object lp_AtiyahAndMacdonald_term___x2a_x2a___00__closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_AtiyahAndMacdonald_term___x2a_x2a___00__closed__6_value),LEAN_SCALAR_PTR_LITERAL(187, 230, 181, 162, 253, 146, 122, 119)}};
static const lean_object* lp_AtiyahAndMacdonald_term___x2a_x2a___00__closed__7 = (const lean_object*)&lp_AtiyahAndMacdonald_term___x2a_x2a___00__closed__7_value;
static const lean_ctor_object lp_AtiyahAndMacdonald_term___x2a_x2a___00__closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 7}, .m_objs = {((lean_object*)&lp_AtiyahAndMacdonald_term___x2a_x2a___00__closed__7_value),((lean_object*)(((size_t)(71) << 1) | 1))}};
static const lean_object* lp_AtiyahAndMacdonald_term___x2a_x2a___00__closed__8 = (const lean_object*)&lp_AtiyahAndMacdonald_term___x2a_x2a___00__closed__8_value;
static const lean_ctor_object lp_AtiyahAndMacdonald_term___x2a_x2a___00__closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&lp_AtiyahAndMacdonald_term___x2a_x2a___00__closed__3_value),((lean_object*)&lp_AtiyahAndMacdonald_term___x2a_x2a___00__closed__5_value),((lean_object*)&lp_AtiyahAndMacdonald_term___x2a_x2a___00__closed__8_value)}};
static const lean_object* lp_AtiyahAndMacdonald_term___x2a_x2a___00__closed__9 = (const lean_object*)&lp_AtiyahAndMacdonald_term___x2a_x2a___00__closed__9_value;
static const lean_ctor_object lp_AtiyahAndMacdonald_term___x2a_x2a___00__closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 4}, .m_objs = {((lean_object*)&lp_AtiyahAndMacdonald_term___x2a_x2a___00__closed__1_value),((lean_object*)(((size_t)(70) << 1) | 1)),((lean_object*)(((size_t)(71) << 1) | 1)),((lean_object*)&lp_AtiyahAndMacdonald_term___x2a_x2a___00__closed__9_value)}};
static const lean_object* lp_AtiyahAndMacdonald_term___x2a_x2a___00__closed__10 = (const lean_object*)&lp_AtiyahAndMacdonald_term___x2a_x2a___00__closed__10_value;
LEAN_EXPORT const lean_object* lp_AtiyahAndMacdonald_term___x2a_x2a__ = (const lean_object*)&lp_AtiyahAndMacdonald_term___x2a_x2a___00__closed__10_value;
static const lean_string_object lp_AtiyahAndMacdonald___aux__AtiyahAndMacdonald__Ring__Base______macroRules__term___x2a_x2a____1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* lp_AtiyahAndMacdonald___aux__AtiyahAndMacdonald__Ring__Base______macroRules__term___x2a_x2a____1___closed__0 = (const lean_object*)&lp_AtiyahAndMacdonald___aux__AtiyahAndMacdonald__Ring__Base______macroRules__term___x2a_x2a____1___closed__0_value;
static const lean_string_object lp_AtiyahAndMacdonald___aux__AtiyahAndMacdonald__Ring__Base______macroRules__term___x2a_x2a____1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Parser"};
static const lean_object* lp_AtiyahAndMacdonald___aux__AtiyahAndMacdonald__Ring__Base______macroRules__term___x2a_x2a____1___closed__1 = (const lean_object*)&lp_AtiyahAndMacdonald___aux__AtiyahAndMacdonald__Ring__Base______macroRules__term___x2a_x2a____1___closed__1_value;
static const lean_string_object lp_AtiyahAndMacdonald___aux__AtiyahAndMacdonald__Ring__Base______macroRules__term___x2a_x2a____1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Term"};
static const lean_object* lp_AtiyahAndMacdonald___aux__AtiyahAndMacdonald__Ring__Base______macroRules__term___x2a_x2a____1___closed__2 = (const lean_object*)&lp_AtiyahAndMacdonald___aux__AtiyahAndMacdonald__Ring__Base______macroRules__term___x2a_x2a____1___closed__2_value;
static const lean_string_object lp_AtiyahAndMacdonald___aux__AtiyahAndMacdonald__Ring__Base______macroRules__term___x2a_x2a____1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "app"};
static const lean_object* lp_AtiyahAndMacdonald___aux__AtiyahAndMacdonald__Ring__Base______macroRules__term___x2a_x2a____1___closed__3 = (const lean_object*)&lp_AtiyahAndMacdonald___aux__AtiyahAndMacdonald__Ring__Base______macroRules__term___x2a_x2a____1___closed__3_value;
static const lean_ctor_object lp_AtiyahAndMacdonald___aux__AtiyahAndMacdonald__Ring__Base______macroRules__term___x2a_x2a____1___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_AtiyahAndMacdonald___aux__AtiyahAndMacdonald__Ring__Base______macroRules__term___x2a_x2a____1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object lp_AtiyahAndMacdonald___aux__AtiyahAndMacdonald__Ring__Base______macroRules__term___x2a_x2a____1___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_AtiyahAndMacdonald___aux__AtiyahAndMacdonald__Ring__Base______macroRules__term___x2a_x2a____1___closed__4_value_aux_0),((lean_object*)&lp_AtiyahAndMacdonald___aux__AtiyahAndMacdonald__Ring__Base______macroRules__term___x2a_x2a____1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object lp_AtiyahAndMacdonald___aux__AtiyahAndMacdonald__Ring__Base______macroRules__term___x2a_x2a____1___closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_AtiyahAndMacdonald___aux__AtiyahAndMacdonald__Ring__Base______macroRules__term___x2a_x2a____1___closed__4_value_aux_1),((lean_object*)&lp_AtiyahAndMacdonald___aux__AtiyahAndMacdonald__Ring__Base______macroRules__term___x2a_x2a____1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object lp_AtiyahAndMacdonald___aux__AtiyahAndMacdonald__Ring__Base______macroRules__term___x2a_x2a____1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_AtiyahAndMacdonald___aux__AtiyahAndMacdonald__Ring__Base______macroRules__term___x2a_x2a____1___closed__4_value_aux_2),((lean_object*)&lp_AtiyahAndMacdonald___aux__AtiyahAndMacdonald__Ring__Base______macroRules__term___x2a_x2a____1___closed__3_value),LEAN_SCALAR_PTR_LITERAL(69, 118, 10, 41, 220, 156, 243, 179)}};
static const lean_object* lp_AtiyahAndMacdonald___aux__AtiyahAndMacdonald__Ring__Base______macroRules__term___x2a_x2a____1___closed__4 = (const lean_object*)&lp_AtiyahAndMacdonald___aux__AtiyahAndMacdonald__Ring__Base______macroRules__term___x2a_x2a____1___closed__4_value;
static const lean_string_object lp_AtiyahAndMacdonald___aux__AtiyahAndMacdonald__Ring__Base______macroRules__term___x2a_x2a____1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "nsmul"};
static const lean_object* lp_AtiyahAndMacdonald___aux__AtiyahAndMacdonald__Ring__Base______macroRules__term___x2a_x2a____1___closed__5 = (const lean_object*)&lp_AtiyahAndMacdonald___aux__AtiyahAndMacdonald__Ring__Base______macroRules__term___x2a_x2a____1___closed__5_value;
static lean_once_cell_t lp_AtiyahAndMacdonald___aux__AtiyahAndMacdonald__Ring__Base______macroRules__term___x2a_x2a____1___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_AtiyahAndMacdonald___aux__AtiyahAndMacdonald__Ring__Base______macroRules__term___x2a_x2a____1___closed__6;
static const lean_ctor_object lp_AtiyahAndMacdonald___aux__AtiyahAndMacdonald__Ring__Base______macroRules__term___x2a_x2a____1___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_AtiyahAndMacdonald___aux__AtiyahAndMacdonald__Ring__Base______macroRules__term___x2a_x2a____1___closed__5_value),LEAN_SCALAR_PTR_LITERAL(72, 131, 139, 198, 141, 35, 144, 249)}};
static const lean_object* lp_AtiyahAndMacdonald___aux__AtiyahAndMacdonald__Ring__Base______macroRules__term___x2a_x2a____1___closed__7 = (const lean_object*)&lp_AtiyahAndMacdonald___aux__AtiyahAndMacdonald__Ring__Base______macroRules__term___x2a_x2a____1___closed__7_value;
static const lean_ctor_object lp_AtiyahAndMacdonald___aux__AtiyahAndMacdonald__Ring__Base______macroRules__term___x2a_x2a____1___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_AtiyahAndMacdonald___aux__AtiyahAndMacdonald__Ring__Base______macroRules__term___x2a_x2a____1___closed__7_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_AtiyahAndMacdonald___aux__AtiyahAndMacdonald__Ring__Base______macroRules__term___x2a_x2a____1___closed__8 = (const lean_object*)&lp_AtiyahAndMacdonald___aux__AtiyahAndMacdonald__Ring__Base______macroRules__term___x2a_x2a____1___closed__8_value;
static const lean_ctor_object lp_AtiyahAndMacdonald___aux__AtiyahAndMacdonald__Ring__Base______macroRules__term___x2a_x2a____1___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&lp_AtiyahAndMacdonald___aux__AtiyahAndMacdonald__Ring__Base______macroRules__term___x2a_x2a____1___closed__7_value)}};
static const lean_object* lp_AtiyahAndMacdonald___aux__AtiyahAndMacdonald__Ring__Base______macroRules__term___x2a_x2a____1___closed__9 = (const lean_object*)&lp_AtiyahAndMacdonald___aux__AtiyahAndMacdonald__Ring__Base______macroRules__term___x2a_x2a____1___closed__9_value;
static const lean_ctor_object lp_AtiyahAndMacdonald___aux__AtiyahAndMacdonald__Ring__Base______macroRules__term___x2a_x2a____1___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_AtiyahAndMacdonald___aux__AtiyahAndMacdonald__Ring__Base______macroRules__term___x2a_x2a____1___closed__9_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_AtiyahAndMacdonald___aux__AtiyahAndMacdonald__Ring__Base______macroRules__term___x2a_x2a____1___closed__10 = (const lean_object*)&lp_AtiyahAndMacdonald___aux__AtiyahAndMacdonald__Ring__Base______macroRules__term___x2a_x2a____1___closed__10_value;
static const lean_ctor_object lp_AtiyahAndMacdonald___aux__AtiyahAndMacdonald__Ring__Base______macroRules__term___x2a_x2a____1___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_AtiyahAndMacdonald___aux__AtiyahAndMacdonald__Ring__Base______macroRules__term___x2a_x2a____1___closed__8_value),((lean_object*)&lp_AtiyahAndMacdonald___aux__AtiyahAndMacdonald__Ring__Base______macroRules__term___x2a_x2a____1___closed__10_value)}};
static const lean_object* lp_AtiyahAndMacdonald___aux__AtiyahAndMacdonald__Ring__Base______macroRules__term___x2a_x2a____1___closed__11 = (const lean_object*)&lp_AtiyahAndMacdonald___aux__AtiyahAndMacdonald__Ring__Base______macroRules__term___x2a_x2a____1___closed__11_value;
static const lean_string_object lp_AtiyahAndMacdonald___aux__AtiyahAndMacdonald__Ring__Base______macroRules__term___x2a_x2a____1___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "null"};
static const lean_object* lp_AtiyahAndMacdonald___aux__AtiyahAndMacdonald__Ring__Base______macroRules__term___x2a_x2a____1___closed__12 = (const lean_object*)&lp_AtiyahAndMacdonald___aux__AtiyahAndMacdonald__Ring__Base______macroRules__term___x2a_x2a____1___closed__12_value;
static const lean_ctor_object lp_AtiyahAndMacdonald___aux__AtiyahAndMacdonald__Ring__Base______macroRules__term___x2a_x2a____1___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_AtiyahAndMacdonald___aux__AtiyahAndMacdonald__Ring__Base______macroRules__term___x2a_x2a____1___closed__12_value),LEAN_SCALAR_PTR_LITERAL(24, 58, 49, 223, 146, 207, 197, 136)}};
static const lean_object* lp_AtiyahAndMacdonald___aux__AtiyahAndMacdonald__Ring__Base______macroRules__term___x2a_x2a____1___closed__13 = (const lean_object*)&lp_AtiyahAndMacdonald___aux__AtiyahAndMacdonald__Ring__Base______macroRules__term___x2a_x2a____1___closed__13_value;
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald___aux__AtiyahAndMacdonald__Ring__Base______macroRules__term___x2a_x2a____1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald___aux__AtiyahAndMacdonald__Ring__Base______macroRules__term___x2a_x2a____1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_AtiyahAndMacdonald___aux__AtiyahAndMacdonald__Ring__Base______unexpand__nsmul__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "ident"};
static const lean_object* lp_AtiyahAndMacdonald___aux__AtiyahAndMacdonald__Ring__Base______unexpand__nsmul__1___closed__0 = (const lean_object*)&lp_AtiyahAndMacdonald___aux__AtiyahAndMacdonald__Ring__Base______unexpand__nsmul__1___closed__0_value;
static const lean_ctor_object lp_AtiyahAndMacdonald___aux__AtiyahAndMacdonald__Ring__Base______unexpand__nsmul__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_AtiyahAndMacdonald___aux__AtiyahAndMacdonald__Ring__Base______unexpand__nsmul__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(52, 159, 208, 51, 14, 60, 6, 71)}};
static const lean_object* lp_AtiyahAndMacdonald___aux__AtiyahAndMacdonald__Ring__Base______unexpand__nsmul__1___closed__1 = (const lean_object*)&lp_AtiyahAndMacdonald___aux__AtiyahAndMacdonald__Ring__Base______unexpand__nsmul__1___closed__1_value;
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald___aux__AtiyahAndMacdonald__Ring__Base______unexpand__nsmul__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald___aux__AtiyahAndMacdonald__Ring__Base______unexpand__nsmul__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald_npow___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald_npow___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald_npow(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald_npow___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald_instHPowNat__atiyahAndMacdonald___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald_instHPowNat__atiyahAndMacdonald(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald_set__mul___redArg();
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald_set__mul___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald_set__mul(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald_set__mul___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald_IdealsOf___redArg();
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald_IdealsOf___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald_IdealsOf(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald_IdealsOf___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald_ProperIdealsOf___redArg();
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald_ProperIdealsOf___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald_ProperIdealsOf(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald_ProperIdealsOf___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald_IdealsContaining___redArg();
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald_IdealsContaining___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald_IdealsContaining(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald_IdealsContaining___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald_Spectrum___redArg();
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald_Spectrum___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald_Spectrum(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald_Spectrum___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald_PrimeIdealsContaining___redArg();
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald_PrimeIdealsContaining___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald_PrimeIdealsContaining(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald_PrimeIdealsContaining___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald_ideal__generated__by___redArg();
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald_ideal__generated__by___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald_ideal__generated__by(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald_ideal__generated__by___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald_multiples__of___redArg();
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald_multiples__of___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald_multiples__of(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald_multiples__of___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald_sInter___redArg(){
_start:
{
lean_object* v___x_2_; 
v___x_2_ = lean_box(0);
return v___x_2_;
}
}
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald_sInter___redArg___boxed(lean_object* v___dummy_3_){
_start:
{
lean_object* v_res_4_; 
v_res_4_ = lp_AtiyahAndMacdonald_sInter___redArg();
return v_res_4_;
}
}
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald_sInter(lean_object* v_00_u03b1_5_, lean_object* v_F_6_){
_start:
{
lean_object* v___x_7_; 
v___x_7_ = lean_box(0);
return v___x_7_;
}
}
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald_sUnion___redArg(){
_start:
{
lean_object* v___x_9_; 
v___x_9_ = lean_box(0);
return v___x_9_;
}
}
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald_sUnion___redArg___boxed(lean_object* v___dummy_10_){
_start:
{
lean_object* v_res_11_; 
v_res_11_ = lp_AtiyahAndMacdonald_sUnion___redArg();
return v_res_11_;
}
}
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald_sUnion(lean_object* v_00_u03b1_12_, lean_object* v_F_13_){
_start:
{
lean_object* v___x_14_; 
v___x_14_ = lean_box(0);
return v___x_14_;
}
}
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald_nsmul___redArg(lean_object* v_inst_15_, lean_object* v_x_16_, lean_object* v_x_17_){
_start:
{
lean_object* v_toAdd_18_; lean_object* v_toZero_19_; lean_object* v_zero_20_; uint8_t v_isZero_21_; 
v_toAdd_18_ = lean_ctor_get(v_inst_15_, 0);
lean_inc(v_toAdd_18_);
v_toZero_19_ = lean_ctor_get(v_inst_15_, 2);
v_zero_20_ = lean_unsigned_to_nat(0u);
v_isZero_21_ = lean_nat_dec_eq(v_x_16_, v_zero_20_);
if (v_isZero_21_ == 1)
{
lean_inc(v_toZero_19_);
lean_dec(v_toAdd_18_);
lean_dec(v_x_17_);
lean_dec_ref(v_inst_15_);
return v_toZero_19_;
}
else
{
lean_object* v_one_22_; lean_object* v_n_23_; lean_object* v___x_24_; lean_object* v___x_25_; 
v_one_22_ = lean_unsigned_to_nat(1u);
v_n_23_ = lean_nat_sub(v_x_16_, v_one_22_);
lean_inc(v_x_17_);
v___x_24_ = lp_AtiyahAndMacdonald_nsmul___redArg(v_inst_15_, v_n_23_, v_x_17_);
lean_dec(v_n_23_);
v___x_25_ = lean_apply_2(v_toAdd_18_, v_x_17_, v___x_24_);
return v___x_25_;
}
}
}
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald_nsmul___redArg___boxed(lean_object* v_inst_26_, lean_object* v_x_27_, lean_object* v_x_28_){
_start:
{
lean_object* v_res_29_; 
v_res_29_ = lp_AtiyahAndMacdonald_nsmul___redArg(v_inst_26_, v_x_27_, v_x_28_);
lean_dec(v_x_27_);
return v_res_29_;
}
}
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald_nsmul(lean_object* v_R_30_, lean_object* v_inst_31_, lean_object* v_x_32_, lean_object* v_x_33_){
_start:
{
lean_object* v___x_34_; 
v___x_34_ = lp_AtiyahAndMacdonald_nsmul___redArg(v_inst_31_, v_x_32_, v_x_33_);
return v___x_34_;
}
}
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald_nsmul___boxed(lean_object* v_R_35_, lean_object* v_inst_36_, lean_object* v_x_37_, lean_object* v_x_38_){
_start:
{
lean_object* v_res_39_; 
v_res_39_ = lp_AtiyahAndMacdonald_nsmul(v_R_35_, v_inst_36_, v_x_37_, v_x_38_);
lean_dec(v_x_37_);
return v_res_39_;
}
}
static lean_object* _init_lp_AtiyahAndMacdonald___aux__AtiyahAndMacdonald__Ring__Base______macroRules__term___x2a_x2a____1___closed__6(void){
_start:
{
lean_object* v___x_75_; lean_object* v___x_76_; 
v___x_75_ = ((lean_object*)(lp_AtiyahAndMacdonald___aux__AtiyahAndMacdonald__Ring__Base______macroRules__term___x2a_x2a____1___closed__5));
v___x_76_ = l_String_toRawSubstring_x27(v___x_75_);
return v___x_76_;
}
}
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald___aux__AtiyahAndMacdonald__Ring__Base______macroRules__term___x2a_x2a____1(lean_object* v_x_93_, lean_object* v_a_94_, lean_object* v_a_95_){
_start:
{
lean_object* v___x_96_; uint8_t v___x_97_; 
v___x_96_ = ((lean_object*)(lp_AtiyahAndMacdonald_term___x2a_x2a___00__closed__1));
lean_inc(v_x_93_);
v___x_97_ = l_Lean_Syntax_isOfKind(v_x_93_, v___x_96_);
if (v___x_97_ == 0)
{
lean_object* v___x_98_; lean_object* v___x_99_; 
lean_dec(v_x_93_);
v___x_98_ = lean_box(1);
v___x_99_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_99_, 0, v___x_98_);
lean_ctor_set(v___x_99_, 1, v_a_95_);
return v___x_99_;
}
else
{
lean_object* v_quotContext_100_; lean_object* v_currMacroScope_101_; lean_object* v_ref_102_; lean_object* v___x_103_; lean_object* v___x_104_; lean_object* v___x_105_; lean_object* v___x_106_; uint8_t v___x_107_; lean_object* v___x_108_; lean_object* v___x_109_; lean_object* v___x_110_; lean_object* v___x_111_; lean_object* v___x_112_; lean_object* v___x_113_; lean_object* v___x_114_; lean_object* v___x_115_; lean_object* v___x_116_; lean_object* v___x_117_; lean_object* v___x_118_; 
v_quotContext_100_ = lean_ctor_get(v_a_94_, 1);
v_currMacroScope_101_ = lean_ctor_get(v_a_94_, 2);
v_ref_102_ = lean_ctor_get(v_a_94_, 5);
v___x_103_ = lean_unsigned_to_nat(0u);
v___x_104_ = l_Lean_Syntax_getArg(v_x_93_, v___x_103_);
v___x_105_ = lean_unsigned_to_nat(2u);
v___x_106_ = l_Lean_Syntax_getArg(v_x_93_, v___x_105_);
lean_dec(v_x_93_);
v___x_107_ = 0;
v___x_108_ = l_Lean_SourceInfo_fromRef(v_ref_102_, v___x_107_);
v___x_109_ = ((lean_object*)(lp_AtiyahAndMacdonald___aux__AtiyahAndMacdonald__Ring__Base______macroRules__term___x2a_x2a____1___closed__4));
v___x_110_ = lean_obj_once(&lp_AtiyahAndMacdonald___aux__AtiyahAndMacdonald__Ring__Base______macroRules__term___x2a_x2a____1___closed__6, &lp_AtiyahAndMacdonald___aux__AtiyahAndMacdonald__Ring__Base______macroRules__term___x2a_x2a____1___closed__6_once, _init_lp_AtiyahAndMacdonald___aux__AtiyahAndMacdonald__Ring__Base______macroRules__term___x2a_x2a____1___closed__6);
v___x_111_ = ((lean_object*)(lp_AtiyahAndMacdonald___aux__AtiyahAndMacdonald__Ring__Base______macroRules__term___x2a_x2a____1___closed__7));
lean_inc(v_currMacroScope_101_);
lean_inc(v_quotContext_100_);
v___x_112_ = l_Lean_addMacroScope(v_quotContext_100_, v___x_111_, v_currMacroScope_101_);
v___x_113_ = ((lean_object*)(lp_AtiyahAndMacdonald___aux__AtiyahAndMacdonald__Ring__Base______macroRules__term___x2a_x2a____1___closed__11));
lean_inc_n(v___x_108_, 2);
v___x_114_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_114_, 0, v___x_108_);
lean_ctor_set(v___x_114_, 1, v___x_110_);
lean_ctor_set(v___x_114_, 2, v___x_112_);
lean_ctor_set(v___x_114_, 3, v___x_113_);
v___x_115_ = ((lean_object*)(lp_AtiyahAndMacdonald___aux__AtiyahAndMacdonald__Ring__Base______macroRules__term___x2a_x2a____1___closed__13));
v___x_116_ = l_Lean_Syntax_node2(v___x_108_, v___x_115_, v___x_104_, v___x_106_);
v___x_117_ = l_Lean_Syntax_node2(v___x_108_, v___x_109_, v___x_114_, v___x_116_);
v___x_118_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_118_, 0, v___x_117_);
lean_ctor_set(v___x_118_, 1, v_a_95_);
return v___x_118_;
}
}
}
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald___aux__AtiyahAndMacdonald__Ring__Base______macroRules__term___x2a_x2a____1___boxed(lean_object* v_x_119_, lean_object* v_a_120_, lean_object* v_a_121_){
_start:
{
lean_object* v_res_122_; 
v_res_122_ = lp_AtiyahAndMacdonald___aux__AtiyahAndMacdonald__Ring__Base______macroRules__term___x2a_x2a____1(v_x_119_, v_a_120_, v_a_121_);
lean_dec_ref(v_a_120_);
return v_res_122_;
}
}
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald___aux__AtiyahAndMacdonald__Ring__Base______unexpand__nsmul__1(lean_object* v_x_126_, lean_object* v_a_127_, lean_object* v_a_128_){
_start:
{
lean_object* v___x_129_; uint8_t v___x_130_; 
v___x_129_ = ((lean_object*)(lp_AtiyahAndMacdonald___aux__AtiyahAndMacdonald__Ring__Base______macroRules__term___x2a_x2a____1___closed__4));
lean_inc(v_x_126_);
v___x_130_ = l_Lean_Syntax_isOfKind(v_x_126_, v___x_129_);
if (v___x_130_ == 0)
{
lean_object* v___x_131_; lean_object* v___x_132_; 
lean_dec(v_x_126_);
v___x_131_ = lean_box(0);
v___x_132_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_132_, 0, v___x_131_);
lean_ctor_set(v___x_132_, 1, v_a_128_);
return v___x_132_;
}
else
{
lean_object* v___x_133_; lean_object* v___x_134_; lean_object* v___x_135_; uint8_t v___x_136_; 
v___x_133_ = lean_unsigned_to_nat(0u);
v___x_134_ = l_Lean_Syntax_getArg(v_x_126_, v___x_133_);
v___x_135_ = ((lean_object*)(lp_AtiyahAndMacdonald___aux__AtiyahAndMacdonald__Ring__Base______unexpand__nsmul__1___closed__1));
lean_inc(v___x_134_);
v___x_136_ = l_Lean_Syntax_isOfKind(v___x_134_, v___x_135_);
if (v___x_136_ == 0)
{
lean_object* v___x_137_; lean_object* v___x_138_; 
lean_dec(v___x_134_);
lean_dec(v_x_126_);
v___x_137_ = lean_box(0);
v___x_138_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_138_, 0, v___x_137_);
lean_ctor_set(v___x_138_, 1, v_a_128_);
return v___x_138_;
}
else
{
lean_object* v___x_139_; lean_object* v___x_140_; lean_object* v___x_141_; uint8_t v___x_142_; 
v___x_139_ = lean_unsigned_to_nat(1u);
v___x_140_ = l_Lean_Syntax_getArg(v_x_126_, v___x_139_);
lean_dec(v_x_126_);
v___x_141_ = lean_unsigned_to_nat(2u);
lean_inc(v___x_140_);
v___x_142_ = l_Lean_Syntax_matchesNull(v___x_140_, v___x_141_);
if (v___x_142_ == 0)
{
lean_object* v___x_143_; lean_object* v___x_144_; 
lean_dec(v___x_140_);
lean_dec(v___x_134_);
v___x_143_ = lean_box(0);
v___x_144_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_144_, 0, v___x_143_);
lean_ctor_set(v___x_144_, 1, v_a_128_);
return v___x_144_;
}
else
{
lean_object* v___x_145_; lean_object* v___x_146_; lean_object* v_ref_147_; uint8_t v___x_148_; lean_object* v___x_149_; lean_object* v___x_150_; lean_object* v___x_151_; lean_object* v___x_152_; lean_object* v___x_153_; lean_object* v___x_154_; 
v___x_145_ = l_Lean_Syntax_getArg(v___x_140_, v___x_133_);
v___x_146_ = l_Lean_Syntax_getArg(v___x_140_, v___x_139_);
lean_dec(v___x_140_);
v_ref_147_ = l_Lean_replaceRef(v___x_134_, v_a_127_);
lean_dec(v___x_134_);
v___x_148_ = 0;
v___x_149_ = l_Lean_SourceInfo_fromRef(v_ref_147_, v___x_148_);
lean_dec(v_ref_147_);
v___x_150_ = ((lean_object*)(lp_AtiyahAndMacdonald_term___x2a_x2a___00__closed__1));
v___x_151_ = ((lean_object*)(lp_AtiyahAndMacdonald_term___x2a_x2a___00__closed__4));
lean_inc(v___x_149_);
v___x_152_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_152_, 0, v___x_149_);
lean_ctor_set(v___x_152_, 1, v___x_151_);
v___x_153_ = l_Lean_Syntax_node3(v___x_149_, v___x_150_, v___x_145_, v___x_152_, v___x_146_);
v___x_154_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_154_, 0, v___x_153_);
lean_ctor_set(v___x_154_, 1, v_a_128_);
return v___x_154_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald___aux__AtiyahAndMacdonald__Ring__Base______unexpand__nsmul__1___boxed(lean_object* v_x_155_, lean_object* v_a_156_, lean_object* v_a_157_){
_start:
{
lean_object* v_res_158_; 
v_res_158_ = lp_AtiyahAndMacdonald___aux__AtiyahAndMacdonald__Ring__Base______unexpand__nsmul__1(v_x_155_, v_a_156_, v_a_157_);
lean_dec(v_a_156_);
return v_res_158_;
}
}
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald_npow___redArg(lean_object* v_inst_159_, lean_object* v_x_160_, lean_object* v_x_161_){
_start:
{
lean_object* v_toMul_162_; lean_object* v_toOne_163_; lean_object* v_zero_164_; uint8_t v_isZero_165_; 
v_toMul_162_ = lean_ctor_get(v_inst_159_, 1);
lean_inc(v_toMul_162_);
v_toOne_163_ = lean_ctor_get(v_inst_159_, 3);
v_zero_164_ = lean_unsigned_to_nat(0u);
v_isZero_165_ = lean_nat_dec_eq(v_x_161_, v_zero_164_);
if (v_isZero_165_ == 1)
{
lean_inc(v_toOne_163_);
lean_dec(v_toMul_162_);
lean_dec(v_x_160_);
lean_dec_ref(v_inst_159_);
return v_toOne_163_;
}
else
{
lean_object* v_one_166_; lean_object* v_n_167_; lean_object* v___x_168_; lean_object* v___x_169_; 
v_one_166_ = lean_unsigned_to_nat(1u);
v_n_167_ = lean_nat_sub(v_x_161_, v_one_166_);
lean_inc(v_x_160_);
v___x_168_ = lp_AtiyahAndMacdonald_npow___redArg(v_inst_159_, v_x_160_, v_n_167_);
lean_dec(v_n_167_);
v___x_169_ = lean_apply_2(v_toMul_162_, v_x_160_, v___x_168_);
return v___x_169_;
}
}
}
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald_npow___redArg___boxed(lean_object* v_inst_170_, lean_object* v_x_171_, lean_object* v_x_172_){
_start:
{
lean_object* v_res_173_; 
v_res_173_ = lp_AtiyahAndMacdonald_npow___redArg(v_inst_170_, v_x_171_, v_x_172_);
lean_dec(v_x_172_);
return v_res_173_;
}
}
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald_npow(lean_object* v_R_174_, lean_object* v_inst_175_, lean_object* v_x_176_, lean_object* v_x_177_){
_start:
{
lean_object* v___x_178_; 
v___x_178_ = lp_AtiyahAndMacdonald_npow___redArg(v_inst_175_, v_x_176_, v_x_177_);
return v___x_178_;
}
}
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald_npow___boxed(lean_object* v_R_179_, lean_object* v_inst_180_, lean_object* v_x_181_, lean_object* v_x_182_){
_start:
{
lean_object* v_res_183_; 
v_res_183_ = lp_AtiyahAndMacdonald_npow(v_R_179_, v_inst_180_, v_x_181_, v_x_182_);
lean_dec(v_x_182_);
return v_res_183_;
}
}
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald_instHPowNat__atiyahAndMacdonald___redArg(lean_object* v_inst_184_){
_start:
{
lean_object* v___x_185_; 
v___x_185_ = lean_alloc_closure((void*)(lp_AtiyahAndMacdonald_npow___boxed), 4, 2);
lean_closure_set(v___x_185_, 0, lean_box(0));
lean_closure_set(v___x_185_, 1, v_inst_184_);
return v___x_185_;
}
}
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald_instHPowNat__atiyahAndMacdonald(lean_object* v_R_186_, lean_object* v_inst_187_){
_start:
{
lean_object* v___x_188_; 
v___x_188_ = lean_alloc_closure((void*)(lp_AtiyahAndMacdonald_npow___boxed), 4, 2);
lean_closure_set(v___x_188_, 0, lean_box(0));
lean_closure_set(v___x_188_, 1, v_inst_187_);
return v___x_188_;
}
}
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald_set__mul___redArg(){
_start:
{
lean_object* v___x_190_; 
v___x_190_ = lean_box(0);
return v___x_190_;
}
}
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald_set__mul___redArg___boxed(lean_object* v___dummy_191_){
_start:
{
lean_object* v_res_192_; 
v_res_192_ = lp_AtiyahAndMacdonald_set__mul___redArg();
return v_res_192_;
}
}
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald_set__mul(lean_object* v_R_193_, lean_object* v_inst_194_, lean_object* v_A_195_, lean_object* v_B_196_){
_start:
{
lean_object* v___x_197_; 
v___x_197_ = lean_box(0);
return v___x_197_;
}
}
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald_set__mul___boxed(lean_object* v_R_198_, lean_object* v_inst_199_, lean_object* v_A_200_, lean_object* v_B_201_){
_start:
{
lean_object* v_res_202_; 
v_res_202_ = lp_AtiyahAndMacdonald_set__mul(v_R_198_, v_inst_199_, v_A_200_, v_B_201_);
lean_dec_ref(v_inst_199_);
return v_res_202_;
}
}
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald_IdealsOf___redArg(){
_start:
{
lean_object* v___x_204_; 
v___x_204_ = lean_box(0);
return v___x_204_;
}
}
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald_IdealsOf___redArg___boxed(lean_object* v___dummy_205_){
_start:
{
lean_object* v_res_206_; 
v_res_206_ = lp_AtiyahAndMacdonald_IdealsOf___redArg();
return v_res_206_;
}
}
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald_IdealsOf(lean_object* v_R_207_, lean_object* v_inst_208_){
_start:
{
lean_object* v___x_209_; 
v___x_209_ = lean_box(0);
return v___x_209_;
}
}
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald_IdealsOf___boxed(lean_object* v_R_210_, lean_object* v_inst_211_){
_start:
{
lean_object* v_res_212_; 
v_res_212_ = lp_AtiyahAndMacdonald_IdealsOf(v_R_210_, v_inst_211_);
lean_dec_ref(v_inst_211_);
return v_res_212_;
}
}
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald_ProperIdealsOf___redArg(){
_start:
{
lean_object* v___x_214_; 
v___x_214_ = lean_box(0);
return v___x_214_;
}
}
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald_ProperIdealsOf___redArg___boxed(lean_object* v___dummy_215_){
_start:
{
lean_object* v_res_216_; 
v_res_216_ = lp_AtiyahAndMacdonald_ProperIdealsOf___redArg();
return v_res_216_;
}
}
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald_ProperIdealsOf(lean_object* v_R_217_, lean_object* v_inst_218_){
_start:
{
lean_object* v___x_219_; 
v___x_219_ = lean_box(0);
return v___x_219_;
}
}
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald_ProperIdealsOf___boxed(lean_object* v_R_220_, lean_object* v_inst_221_){
_start:
{
lean_object* v_res_222_; 
v_res_222_ = lp_AtiyahAndMacdonald_ProperIdealsOf(v_R_220_, v_inst_221_);
lean_dec_ref(v_inst_221_);
return v_res_222_;
}
}
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald_IdealsContaining___redArg(){
_start:
{
lean_object* v___x_224_; 
v___x_224_ = lean_box(0);
return v___x_224_;
}
}
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald_IdealsContaining___redArg___boxed(lean_object* v___dummy_225_){
_start:
{
lean_object* v_res_226_; 
v_res_226_ = lp_AtiyahAndMacdonald_IdealsContaining___redArg();
return v_res_226_;
}
}
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald_IdealsContaining(lean_object* v_R_227_, lean_object* v_inst_228_, lean_object* v_I_229_){
_start:
{
lean_object* v___x_230_; 
v___x_230_ = lean_box(0);
return v___x_230_;
}
}
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald_IdealsContaining___boxed(lean_object* v_R_231_, lean_object* v_inst_232_, lean_object* v_I_233_){
_start:
{
lean_object* v_res_234_; 
v_res_234_ = lp_AtiyahAndMacdonald_IdealsContaining(v_R_231_, v_inst_232_, v_I_233_);
lean_dec_ref(v_inst_232_);
return v_res_234_;
}
}
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald_Spectrum___redArg(){
_start:
{
lean_object* v___x_236_; 
v___x_236_ = lean_box(0);
return v___x_236_;
}
}
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald_Spectrum___redArg___boxed(lean_object* v___dummy_237_){
_start:
{
lean_object* v_res_238_; 
v_res_238_ = lp_AtiyahAndMacdonald_Spectrum___redArg();
return v_res_238_;
}
}
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald_Spectrum(lean_object* v_R_239_, lean_object* v_inst_240_){
_start:
{
lean_object* v___x_241_; 
v___x_241_ = lean_box(0);
return v___x_241_;
}
}
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald_Spectrum___boxed(lean_object* v_R_242_, lean_object* v_inst_243_){
_start:
{
lean_object* v_res_244_; 
v_res_244_ = lp_AtiyahAndMacdonald_Spectrum(v_R_242_, v_inst_243_);
lean_dec_ref(v_inst_243_);
return v_res_244_;
}
}
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald_PrimeIdealsContaining___redArg(){
_start:
{
lean_object* v___x_246_; 
v___x_246_ = lean_box(0);
return v___x_246_;
}
}
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald_PrimeIdealsContaining___redArg___boxed(lean_object* v___dummy_247_){
_start:
{
lean_object* v_res_248_; 
v_res_248_ = lp_AtiyahAndMacdonald_PrimeIdealsContaining___redArg();
return v_res_248_;
}
}
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald_PrimeIdealsContaining(lean_object* v_R_249_, lean_object* v_inst_250_, lean_object* v_I_251_){
_start:
{
lean_object* v___x_252_; 
v___x_252_ = lean_box(0);
return v___x_252_;
}
}
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald_PrimeIdealsContaining___boxed(lean_object* v_R_253_, lean_object* v_inst_254_, lean_object* v_I_255_){
_start:
{
lean_object* v_res_256_; 
v_res_256_ = lp_AtiyahAndMacdonald_PrimeIdealsContaining(v_R_253_, v_inst_254_, v_I_255_);
lean_dec_ref(v_inst_254_);
return v_res_256_;
}
}
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald_ideal__generated__by___redArg(){
_start:
{
lean_object* v___x_258_; 
v___x_258_ = lean_box(0);
return v___x_258_;
}
}
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald_ideal__generated__by___redArg___boxed(lean_object* v___dummy_259_){
_start:
{
lean_object* v_res_260_; 
v_res_260_ = lp_AtiyahAndMacdonald_ideal__generated__by___redArg();
return v_res_260_;
}
}
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald_ideal__generated__by(lean_object* v_R_261_, lean_object* v_inst_262_, lean_object* v_E_263_){
_start:
{
lean_object* v___x_264_; 
v___x_264_ = lean_box(0);
return v___x_264_;
}
}
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald_ideal__generated__by___boxed(lean_object* v_R_265_, lean_object* v_inst_266_, lean_object* v_E_267_){
_start:
{
lean_object* v_res_268_; 
v_res_268_ = lp_AtiyahAndMacdonald_ideal__generated__by(v_R_265_, v_inst_266_, v_E_267_);
lean_dec_ref(v_inst_266_);
return v_res_268_;
}
}
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald_multiples__of___redArg(){
_start:
{
lean_object* v___x_270_; 
v___x_270_ = lean_box(0);
return v___x_270_;
}
}
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald_multiples__of___redArg___boxed(lean_object* v___dummy_271_){
_start:
{
lean_object* v_res_272_; 
v_res_272_ = lp_AtiyahAndMacdonald_multiples__of___redArg();
return v_res_272_;
}
}
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald_multiples__of(lean_object* v_R_273_, lean_object* v_inst_274_, lean_object* v_x_275_){
_start:
{
lean_object* v___x_276_; 
v___x_276_ = lean_box(0);
return v___x_276_;
}
}
LEAN_EXPORT lean_object* lp_AtiyahAndMacdonald_multiples__of___boxed(lean_object* v_R_277_, lean_object* v_inst_278_, lean_object* v_x_279_){
_start:
{
lean_object* v_res_280_; 
v_res_280_ = lp_AtiyahAndMacdonald_multiples__of(v_R_277_, v_inst_278_, v_x_279_);
lean_dec(v_x_279_);
lean_dec_ref(v_inst_278_);
return v_res_280_;
}
}
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_mathlib_Mathlib_Data_Set_Basic(uint8_t builtin);
void lean_initialize();
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_AtiyahAndMacdonald_AtiyahAndMacdonald_Ring_Base(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
lean_initialize();
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_mathlib_Mathlib_Data_Set_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
#ifdef __cplusplus
}
#endif
