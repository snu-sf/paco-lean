// Lean compiler output
// Module: Paco.Notation
// Imports: public import Init public meta import Init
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
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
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
static const lean_string_object lp_paco_Paco_term___x3c0_x3d___00__closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Paco"};
static const lean_object* lp_paco_Paco_term___x3c0_x3d___00__closed__0 = (const lean_object*)&lp_paco_Paco_term___x3c0_x3d___00__closed__0_value;
static const lean_string_object lp_paco_Paco_term___x3c0_x3d___00__closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "term_<0=_"};
static const lean_object* lp_paco_Paco_term___x3c0_x3d___00__closed__1 = (const lean_object*)&lp_paco_Paco_term___x3c0_x3d___00__closed__1_value;
static const lean_ctor_object lp_paco_Paco_term___x3c0_x3d___00__closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco_term___x3c0_x3d___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(100, 52, 204, 8, 114, 206, 33, 215)}};
static const lean_ctor_object lp_paco_Paco_term___x3c0_x3d___00__closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco_term___x3c0_x3d___00__closed__2_value_aux_0),((lean_object*)&lp_paco_Paco_term___x3c0_x3d___00__closed__1_value),LEAN_SCALAR_PTR_LITERAL(152, 0, 194, 8, 101, 136, 114, 68)}};
static const lean_object* lp_paco_Paco_term___x3c0_x3d___00__closed__2 = (const lean_object*)&lp_paco_Paco_term___x3c0_x3d___00__closed__2_value;
static const lean_string_object lp_paco_Paco_term___x3c0_x3d___00__closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "andthen"};
static const lean_object* lp_paco_Paco_term___x3c0_x3d___00__closed__3 = (const lean_object*)&lp_paco_Paco_term___x3c0_x3d___00__closed__3_value;
static const lean_ctor_object lp_paco_Paco_term___x3c0_x3d___00__closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco_term___x3c0_x3d___00__closed__3_value),LEAN_SCALAR_PTR_LITERAL(40, 255, 78, 30, 143, 119, 117, 174)}};
static const lean_object* lp_paco_Paco_term___x3c0_x3d___00__closed__4 = (const lean_object*)&lp_paco_Paco_term___x3c0_x3d___00__closed__4_value;
static const lean_string_object lp_paco_Paco_term___x3c0_x3d___00__closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = " <0= "};
static const lean_object* lp_paco_Paco_term___x3c0_x3d___00__closed__5 = (const lean_object*)&lp_paco_Paco_term___x3c0_x3d___00__closed__5_value;
static const lean_ctor_object lp_paco_Paco_term___x3c0_x3d___00__closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 5}, .m_objs = {((lean_object*)&lp_paco_Paco_term___x3c0_x3d___00__closed__5_value)}};
static const lean_object* lp_paco_Paco_term___x3c0_x3d___00__closed__6 = (const lean_object*)&lp_paco_Paco_term___x3c0_x3d___00__closed__6_value;
static const lean_string_object lp_paco_Paco_term___x3c0_x3d___00__closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "term"};
static const lean_object* lp_paco_Paco_term___x3c0_x3d___00__closed__7 = (const lean_object*)&lp_paco_Paco_term___x3c0_x3d___00__closed__7_value;
static const lean_ctor_object lp_paco_Paco_term___x3c0_x3d___00__closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco_term___x3c0_x3d___00__closed__7_value),LEAN_SCALAR_PTR_LITERAL(187, 230, 181, 162, 253, 146, 122, 119)}};
static const lean_object* lp_paco_Paco_term___x3c0_x3d___00__closed__8 = (const lean_object*)&lp_paco_Paco_term___x3c0_x3d___00__closed__8_value;
static const lean_ctor_object lp_paco_Paco_term___x3c0_x3d___00__closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 7}, .m_objs = {((lean_object*)&lp_paco_Paco_term___x3c0_x3d___00__closed__8_value),((lean_object*)(((size_t)(51) << 1) | 1))}};
static const lean_object* lp_paco_Paco_term___x3c0_x3d___00__closed__9 = (const lean_object*)&lp_paco_Paco_term___x3c0_x3d___00__closed__9_value;
static const lean_ctor_object lp_paco_Paco_term___x3c0_x3d___00__closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&lp_paco_Paco_term___x3c0_x3d___00__closed__4_value),((lean_object*)&lp_paco_Paco_term___x3c0_x3d___00__closed__6_value),((lean_object*)&lp_paco_Paco_term___x3c0_x3d___00__closed__9_value)}};
static const lean_object* lp_paco_Paco_term___x3c0_x3d___00__closed__10 = (const lean_object*)&lp_paco_Paco_term___x3c0_x3d___00__closed__10_value;
static const lean_ctor_object lp_paco_Paco_term___x3c0_x3d___00__closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 4}, .m_objs = {((lean_object*)&lp_paco_Paco_term___x3c0_x3d___00__closed__2_value),((lean_object*)(((size_t)(50) << 1) | 1)),((lean_object*)(((size_t)(51) << 1) | 1)),((lean_object*)&lp_paco_Paco_term___x3c0_x3d___00__closed__10_value)}};
static const lean_object* lp_paco_Paco_term___x3c0_x3d___00__closed__11 = (const lean_object*)&lp_paco_Paco_term___x3c0_x3d___00__closed__11_value;
LEAN_EXPORT const lean_object* lp_paco_Paco_term___x3c0_x3d__ = (const lean_object*)&lp_paco_Paco_term___x3c0_x3d___00__closed__11_value;
static const lean_string_object lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__0 = (const lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__0_value;
static const lean_string_object lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Parser"};
static const lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__1 = (const lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__1_value;
static const lean_string_object lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Term"};
static const lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__2 = (const lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__2_value;
static const lean_string_object lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "app"};
static const lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__3 = (const lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__3_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__4_value_aux_0),((lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__4_value_aux_1),((lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__4_value_aux_2),((lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__3_value),LEAN_SCALAR_PTR_LITERAL(69, 118, 10, 41, 220, 156, 243, 179)}};
static const lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__4 = (const lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__4_value;
static const lean_string_object lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Le0"};
static const lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__5 = (const lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__5_value;
static lean_once_cell_t lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__6;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__5_value),LEAN_SCALAR_PTR_LITERAL(214, 157, 13, 93, 155, 86, 69, 25)}};
static const lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__7 = (const lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__7_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__8_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco_term___x3c0_x3d___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(100, 52, 204, 8, 114, 206, 33, 215)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__8_value_aux_0),((lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__5_value),LEAN_SCALAR_PTR_LITERAL(53, 210, 124, 207, 185, 105, 71, 81)}};
static const lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__8 = (const lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__8_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__8_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__9 = (const lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__9_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__9_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__10 = (const lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__10_value;
static const lean_string_object lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "null"};
static const lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__11 = (const lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__11_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__11_value),LEAN_SCALAR_PTR_LITERAL(24, 58, 49, 223, 146, 207, 197, 136)}};
static const lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__12 = (const lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__12_value;
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_paco_Paco___aux__Paco__Notation______unexpand__Paco__Le0__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "ident"};
static const lean_object* lp_paco_Paco___aux__Paco__Notation______unexpand__Paco__Le0__1___closed__0 = (const lean_object*)&lp_paco_Paco___aux__Paco__Notation______unexpand__Paco__Le0__1___closed__0_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Notation______unexpand__Paco__Le0__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco___aux__Paco__Notation______unexpand__Paco__Le0__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(52, 159, 208, 51, 14, 60, 6, 71)}};
static const lean_object* lp_paco_Paco___aux__Paco__Notation______unexpand__Paco__Le0__1___closed__1 = (const lean_object*)&lp_paco_Paco___aux__Paco__Notation______unexpand__Paco__Le0__1___closed__1_value;
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______unexpand__Paco__Le0__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______unexpand__Paco__Le0__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_paco_Paco_term___x3c1_x3d___00__closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "term_<1=_"};
static const lean_object* lp_paco_Paco_term___x3c1_x3d___00__closed__0 = (const lean_object*)&lp_paco_Paco_term___x3c1_x3d___00__closed__0_value;
static const lean_ctor_object lp_paco_Paco_term___x3c1_x3d___00__closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco_term___x3c0_x3d___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(100, 52, 204, 8, 114, 206, 33, 215)}};
static const lean_ctor_object lp_paco_Paco_term___x3c1_x3d___00__closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco_term___x3c1_x3d___00__closed__1_value_aux_0),((lean_object*)&lp_paco_Paco_term___x3c1_x3d___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(170, 209, 200, 91, 250, 34, 144, 147)}};
static const lean_object* lp_paco_Paco_term___x3c1_x3d___00__closed__1 = (const lean_object*)&lp_paco_Paco_term___x3c1_x3d___00__closed__1_value;
static const lean_string_object lp_paco_Paco_term___x3c1_x3d___00__closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = " <1= "};
static const lean_object* lp_paco_Paco_term___x3c1_x3d___00__closed__2 = (const lean_object*)&lp_paco_Paco_term___x3c1_x3d___00__closed__2_value;
static const lean_ctor_object lp_paco_Paco_term___x3c1_x3d___00__closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 5}, .m_objs = {((lean_object*)&lp_paco_Paco_term___x3c1_x3d___00__closed__2_value)}};
static const lean_object* lp_paco_Paco_term___x3c1_x3d___00__closed__3 = (const lean_object*)&lp_paco_Paco_term___x3c1_x3d___00__closed__3_value;
static const lean_ctor_object lp_paco_Paco_term___x3c1_x3d___00__closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&lp_paco_Paco_term___x3c0_x3d___00__closed__4_value),((lean_object*)&lp_paco_Paco_term___x3c1_x3d___00__closed__3_value),((lean_object*)&lp_paco_Paco_term___x3c0_x3d___00__closed__9_value)}};
static const lean_object* lp_paco_Paco_term___x3c1_x3d___00__closed__4 = (const lean_object*)&lp_paco_Paco_term___x3c1_x3d___00__closed__4_value;
static const lean_ctor_object lp_paco_Paco_term___x3c1_x3d___00__closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 4}, .m_objs = {((lean_object*)&lp_paco_Paco_term___x3c1_x3d___00__closed__1_value),((lean_object*)(((size_t)(50) << 1) | 1)),((lean_object*)(((size_t)(51) << 1) | 1)),((lean_object*)&lp_paco_Paco_term___x3c1_x3d___00__closed__4_value)}};
static const lean_object* lp_paco_Paco_term___x3c1_x3d___00__closed__5 = (const lean_object*)&lp_paco_Paco_term___x3c1_x3d___00__closed__5_value;
LEAN_EXPORT const lean_object* lp_paco_Paco_term___x3c1_x3d__ = (const lean_object*)&lp_paco_Paco_term___x3c1_x3d___00__closed__5_value;
static const lean_string_object lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c1_x3d____1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Le1"};
static const lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c1_x3d____1___closed__0 = (const lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c1_x3d____1___closed__0_value;
static lean_once_cell_t lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c1_x3d____1___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c1_x3d____1___closed__1;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c1_x3d____1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c1_x3d____1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(91, 71, 101, 219, 187, 77, 5, 234)}};
static const lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c1_x3d____1___closed__2 = (const lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c1_x3d____1___closed__2_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c1_x3d____1___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco_term___x3c0_x3d___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(100, 52, 204, 8, 114, 206, 33, 215)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c1_x3d____1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c1_x3d____1___closed__3_value_aux_0),((lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c1_x3d____1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(176, 218, 166, 165, 238, 135, 69, 254)}};
static const lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c1_x3d____1___closed__3 = (const lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c1_x3d____1___closed__3_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c1_x3d____1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c1_x3d____1___closed__3_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c1_x3d____1___closed__4 = (const lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c1_x3d____1___closed__4_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c1_x3d____1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c1_x3d____1___closed__4_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c1_x3d____1___closed__5 = (const lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c1_x3d____1___closed__5_value;
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c1_x3d____1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c1_x3d____1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______unexpand__Paco__Le1__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______unexpand__Paco__Le1__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_paco_Paco_term___x3c2_x3d___00__closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "term_<2=_"};
static const lean_object* lp_paco_Paco_term___x3c2_x3d___00__closed__0 = (const lean_object*)&lp_paco_Paco_term___x3c2_x3d___00__closed__0_value;
static const lean_ctor_object lp_paco_Paco_term___x3c2_x3d___00__closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco_term___x3c0_x3d___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(100, 52, 204, 8, 114, 206, 33, 215)}};
static const lean_ctor_object lp_paco_Paco_term___x3c2_x3d___00__closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco_term___x3c2_x3d___00__closed__1_value_aux_0),((lean_object*)&lp_paco_Paco_term___x3c2_x3d___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(227, 85, 235, 225, 11, 118, 185, 174)}};
static const lean_object* lp_paco_Paco_term___x3c2_x3d___00__closed__1 = (const lean_object*)&lp_paco_Paco_term___x3c2_x3d___00__closed__1_value;
static const lean_string_object lp_paco_Paco_term___x3c2_x3d___00__closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = " <2= "};
static const lean_object* lp_paco_Paco_term___x3c2_x3d___00__closed__2 = (const lean_object*)&lp_paco_Paco_term___x3c2_x3d___00__closed__2_value;
static const lean_ctor_object lp_paco_Paco_term___x3c2_x3d___00__closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 5}, .m_objs = {((lean_object*)&lp_paco_Paco_term___x3c2_x3d___00__closed__2_value)}};
static const lean_object* lp_paco_Paco_term___x3c2_x3d___00__closed__3 = (const lean_object*)&lp_paco_Paco_term___x3c2_x3d___00__closed__3_value;
static const lean_ctor_object lp_paco_Paco_term___x3c2_x3d___00__closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&lp_paco_Paco_term___x3c0_x3d___00__closed__4_value),((lean_object*)&lp_paco_Paco_term___x3c2_x3d___00__closed__3_value),((lean_object*)&lp_paco_Paco_term___x3c0_x3d___00__closed__9_value)}};
static const lean_object* lp_paco_Paco_term___x3c2_x3d___00__closed__4 = (const lean_object*)&lp_paco_Paco_term___x3c2_x3d___00__closed__4_value;
static const lean_ctor_object lp_paco_Paco_term___x3c2_x3d___00__closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 4}, .m_objs = {((lean_object*)&lp_paco_Paco_term___x3c2_x3d___00__closed__1_value),((lean_object*)(((size_t)(50) << 1) | 1)),((lean_object*)(((size_t)(51) << 1) | 1)),((lean_object*)&lp_paco_Paco_term___x3c2_x3d___00__closed__4_value)}};
static const lean_object* lp_paco_Paco_term___x3c2_x3d___00__closed__5 = (const lean_object*)&lp_paco_Paco_term___x3c2_x3d___00__closed__5_value;
LEAN_EXPORT const lean_object* lp_paco_Paco_term___x3c2_x3d__ = (const lean_object*)&lp_paco_Paco_term___x3c2_x3d___00__closed__5_value;
static const lean_string_object lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c2_x3d____1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Le2"};
static const lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c2_x3d____1___closed__0 = (const lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c2_x3d____1___closed__0_value;
static lean_once_cell_t lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c2_x3d____1___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c2_x3d____1___closed__1;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c2_x3d____1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c2_x3d____1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(115, 185, 126, 43, 223, 151, 161, 153)}};
static const lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c2_x3d____1___closed__2 = (const lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c2_x3d____1___closed__2_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c2_x3d____1___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco_term___x3c0_x3d___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(100, 52, 204, 8, 114, 206, 33, 215)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c2_x3d____1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c2_x3d____1___closed__3_value_aux_0),((lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c2_x3d____1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(152, 230, 125, 6, 40, 54, 129, 218)}};
static const lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c2_x3d____1___closed__3 = (const lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c2_x3d____1___closed__3_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c2_x3d____1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c2_x3d____1___closed__3_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c2_x3d____1___closed__4 = (const lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c2_x3d____1___closed__4_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c2_x3d____1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c2_x3d____1___closed__4_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c2_x3d____1___closed__5 = (const lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c2_x3d____1___closed__5_value;
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c2_x3d____1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c2_x3d____1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______unexpand__Paco__Le2__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______unexpand__Paco__Le2__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_paco_Paco_term___x3c3_x3d___00__closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "term_<3=_"};
static const lean_object* lp_paco_Paco_term___x3c3_x3d___00__closed__0 = (const lean_object*)&lp_paco_Paco_term___x3c3_x3d___00__closed__0_value;
static const lean_ctor_object lp_paco_Paco_term___x3c3_x3d___00__closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco_term___x3c0_x3d___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(100, 52, 204, 8, 114, 206, 33, 215)}};
static const lean_ctor_object lp_paco_Paco_term___x3c3_x3d___00__closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco_term___x3c3_x3d___00__closed__1_value_aux_0),((lean_object*)&lp_paco_Paco_term___x3c3_x3d___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(253, 249, 57, 234, 248, 217, 36, 90)}};
static const lean_object* lp_paco_Paco_term___x3c3_x3d___00__closed__1 = (const lean_object*)&lp_paco_Paco_term___x3c3_x3d___00__closed__1_value;
static const lean_string_object lp_paco_Paco_term___x3c3_x3d___00__closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = " <3= "};
static const lean_object* lp_paco_Paco_term___x3c3_x3d___00__closed__2 = (const lean_object*)&lp_paco_Paco_term___x3c3_x3d___00__closed__2_value;
static const lean_ctor_object lp_paco_Paco_term___x3c3_x3d___00__closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 5}, .m_objs = {((lean_object*)&lp_paco_Paco_term___x3c3_x3d___00__closed__2_value)}};
static const lean_object* lp_paco_Paco_term___x3c3_x3d___00__closed__3 = (const lean_object*)&lp_paco_Paco_term___x3c3_x3d___00__closed__3_value;
static const lean_ctor_object lp_paco_Paco_term___x3c3_x3d___00__closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&lp_paco_Paco_term___x3c0_x3d___00__closed__4_value),((lean_object*)&lp_paco_Paco_term___x3c3_x3d___00__closed__3_value),((lean_object*)&lp_paco_Paco_term___x3c0_x3d___00__closed__9_value)}};
static const lean_object* lp_paco_Paco_term___x3c3_x3d___00__closed__4 = (const lean_object*)&lp_paco_Paco_term___x3c3_x3d___00__closed__4_value;
static const lean_ctor_object lp_paco_Paco_term___x3c3_x3d___00__closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 4}, .m_objs = {((lean_object*)&lp_paco_Paco_term___x3c3_x3d___00__closed__1_value),((lean_object*)(((size_t)(50) << 1) | 1)),((lean_object*)(((size_t)(51) << 1) | 1)),((lean_object*)&lp_paco_Paco_term___x3c3_x3d___00__closed__4_value)}};
static const lean_object* lp_paco_Paco_term___x3c3_x3d___00__closed__5 = (const lean_object*)&lp_paco_Paco_term___x3c3_x3d___00__closed__5_value;
LEAN_EXPORT const lean_object* lp_paco_Paco_term___x3c3_x3d__ = (const lean_object*)&lp_paco_Paco_term___x3c3_x3d___00__closed__5_value;
static const lean_string_object lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c3_x3d____1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Le3"};
static const lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c3_x3d____1___closed__0 = (const lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c3_x3d____1___closed__0_value;
static lean_once_cell_t lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c3_x3d____1___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c3_x3d____1___closed__1;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c3_x3d____1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c3_x3d____1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(98, 161, 252, 120, 21, 214, 33, 180)}};
static const lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c3_x3d____1___closed__2 = (const lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c3_x3d____1___closed__2_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c3_x3d____1___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco_term___x3c0_x3d___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(100, 52, 204, 8, 114, 206, 33, 215)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c3_x3d____1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c3_x3d____1___closed__3_value_aux_0),((lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c3_x3d____1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(105, 195, 11, 50, 30, 89, 199, 208)}};
static const lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c3_x3d____1___closed__3 = (const lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c3_x3d____1___closed__3_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c3_x3d____1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c3_x3d____1___closed__3_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c3_x3d____1___closed__4 = (const lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c3_x3d____1___closed__4_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c3_x3d____1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c3_x3d____1___closed__4_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c3_x3d____1___closed__5 = (const lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c3_x3d____1___closed__5_value;
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c3_x3d____1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c3_x3d____1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______unexpand__Paco__Le3__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______unexpand__Paco__Le3__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_paco_Paco_term___x3c0_x3d_x3d___00__closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "term_<0==_"};
static const lean_object* lp_paco_Paco_term___x3c0_x3d_x3d___00__closed__0 = (const lean_object*)&lp_paco_Paco_term___x3c0_x3d_x3d___00__closed__0_value;
static const lean_ctor_object lp_paco_Paco_term___x3c0_x3d_x3d___00__closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco_term___x3c0_x3d___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(100, 52, 204, 8, 114, 206, 33, 215)}};
static const lean_ctor_object lp_paco_Paco_term___x3c0_x3d_x3d___00__closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco_term___x3c0_x3d_x3d___00__closed__1_value_aux_0),((lean_object*)&lp_paco_Paco_term___x3c0_x3d_x3d___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(42, 180, 40, 231, 71, 160, 130, 111)}};
static const lean_object* lp_paco_Paco_term___x3c0_x3d_x3d___00__closed__1 = (const lean_object*)&lp_paco_Paco_term___x3c0_x3d_x3d___00__closed__1_value;
static const lean_string_object lp_paco_Paco_term___x3c0_x3d_x3d___00__closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = " <0== "};
static const lean_object* lp_paco_Paco_term___x3c0_x3d_x3d___00__closed__2 = (const lean_object*)&lp_paco_Paco_term___x3c0_x3d_x3d___00__closed__2_value;
static const lean_ctor_object lp_paco_Paco_term___x3c0_x3d_x3d___00__closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 5}, .m_objs = {((lean_object*)&lp_paco_Paco_term___x3c0_x3d_x3d___00__closed__2_value)}};
static const lean_object* lp_paco_Paco_term___x3c0_x3d_x3d___00__closed__3 = (const lean_object*)&lp_paco_Paco_term___x3c0_x3d_x3d___00__closed__3_value;
static const lean_ctor_object lp_paco_Paco_term___x3c0_x3d_x3d___00__closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&lp_paco_Paco_term___x3c0_x3d___00__closed__4_value),((lean_object*)&lp_paco_Paco_term___x3c0_x3d_x3d___00__closed__3_value),((lean_object*)&lp_paco_Paco_term___x3c0_x3d___00__closed__9_value)}};
static const lean_object* lp_paco_Paco_term___x3c0_x3d_x3d___00__closed__4 = (const lean_object*)&lp_paco_Paco_term___x3c0_x3d_x3d___00__closed__4_value;
static const lean_ctor_object lp_paco_Paco_term___x3c0_x3d_x3d___00__closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 4}, .m_objs = {((lean_object*)&lp_paco_Paco_term___x3c0_x3d_x3d___00__closed__1_value),((lean_object*)(((size_t)(50) << 1) | 1)),((lean_object*)(((size_t)(51) << 1) | 1)),((lean_object*)&lp_paco_Paco_term___x3c0_x3d_x3d___00__closed__4_value)}};
static const lean_object* lp_paco_Paco_term___x3c0_x3d_x3d___00__closed__5 = (const lean_object*)&lp_paco_Paco_term___x3c0_x3d_x3d___00__closed__5_value;
LEAN_EXPORT const lean_object* lp_paco_Paco_term___x3c0_x3d_x3d__ = (const lean_object*)&lp_paco_Paco_term___x3c0_x3d_x3d___00__closed__5_value;
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d_x3d____1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d_x3d____1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______unexpand__Paco__Le0__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______unexpand__Paco__Le0__2___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_paco_Paco_term___x3c1_x3d_x3d___00__closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "term_<1==_"};
static const lean_object* lp_paco_Paco_term___x3c1_x3d_x3d___00__closed__0 = (const lean_object*)&lp_paco_Paco_term___x3c1_x3d_x3d___00__closed__0_value;
static const lean_ctor_object lp_paco_Paco_term___x3c1_x3d_x3d___00__closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco_term___x3c0_x3d___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(100, 52, 204, 8, 114, 206, 33, 215)}};
static const lean_ctor_object lp_paco_Paco_term___x3c1_x3d_x3d___00__closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco_term___x3c1_x3d_x3d___00__closed__1_value_aux_0),((lean_object*)&lp_paco_Paco_term___x3c1_x3d_x3d___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(28, 119, 69, 95, 204, 6, 89, 160)}};
static const lean_object* lp_paco_Paco_term___x3c1_x3d_x3d___00__closed__1 = (const lean_object*)&lp_paco_Paco_term___x3c1_x3d_x3d___00__closed__1_value;
static const lean_string_object lp_paco_Paco_term___x3c1_x3d_x3d___00__closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = " <1== "};
static const lean_object* lp_paco_Paco_term___x3c1_x3d_x3d___00__closed__2 = (const lean_object*)&lp_paco_Paco_term___x3c1_x3d_x3d___00__closed__2_value;
static const lean_ctor_object lp_paco_Paco_term___x3c1_x3d_x3d___00__closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 5}, .m_objs = {((lean_object*)&lp_paco_Paco_term___x3c1_x3d_x3d___00__closed__2_value)}};
static const lean_object* lp_paco_Paco_term___x3c1_x3d_x3d___00__closed__3 = (const lean_object*)&lp_paco_Paco_term___x3c1_x3d_x3d___00__closed__3_value;
static const lean_ctor_object lp_paco_Paco_term___x3c1_x3d_x3d___00__closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&lp_paco_Paco_term___x3c0_x3d___00__closed__4_value),((lean_object*)&lp_paco_Paco_term___x3c1_x3d_x3d___00__closed__3_value),((lean_object*)&lp_paco_Paco_term___x3c0_x3d___00__closed__9_value)}};
static const lean_object* lp_paco_Paco_term___x3c1_x3d_x3d___00__closed__4 = (const lean_object*)&lp_paco_Paco_term___x3c1_x3d_x3d___00__closed__4_value;
static const lean_ctor_object lp_paco_Paco_term___x3c1_x3d_x3d___00__closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 4}, .m_objs = {((lean_object*)&lp_paco_Paco_term___x3c1_x3d_x3d___00__closed__1_value),((lean_object*)(((size_t)(50) << 1) | 1)),((lean_object*)(((size_t)(51) << 1) | 1)),((lean_object*)&lp_paco_Paco_term___x3c1_x3d_x3d___00__closed__4_value)}};
static const lean_object* lp_paco_Paco_term___x3c1_x3d_x3d___00__closed__5 = (const lean_object*)&lp_paco_Paco_term___x3c1_x3d_x3d___00__closed__5_value;
LEAN_EXPORT const lean_object* lp_paco_Paco_term___x3c1_x3d_x3d__ = (const lean_object*)&lp_paco_Paco_term___x3c1_x3d_x3d___00__closed__5_value;
static const lean_string_object lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c1_x3d_x3d____1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Eq1"};
static const lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c1_x3d_x3d____1___closed__0 = (const lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c1_x3d_x3d____1___closed__0_value;
static lean_once_cell_t lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c1_x3d_x3d____1___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c1_x3d_x3d____1___closed__1;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c1_x3d_x3d____1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c1_x3d_x3d____1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(5, 206, 37, 252, 178, 46, 192, 59)}};
static const lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c1_x3d_x3d____1___closed__2 = (const lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c1_x3d_x3d____1___closed__2_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c1_x3d_x3d____1___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco_term___x3c0_x3d___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(100, 52, 204, 8, 114, 206, 33, 215)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c1_x3d_x3d____1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c1_x3d_x3d____1___closed__3_value_aux_0),((lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c1_x3d_x3d____1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(6, 210, 191, 3, 237, 188, 87, 143)}};
static const lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c1_x3d_x3d____1___closed__3 = (const lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c1_x3d_x3d____1___closed__3_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c1_x3d_x3d____1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c1_x3d_x3d____1___closed__3_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c1_x3d_x3d____1___closed__4 = (const lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c1_x3d_x3d____1___closed__4_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c1_x3d_x3d____1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c1_x3d_x3d____1___closed__4_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c1_x3d_x3d____1___closed__5 = (const lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c1_x3d_x3d____1___closed__5_value;
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c1_x3d_x3d____1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c1_x3d_x3d____1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______unexpand__Paco__Eq1__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______unexpand__Paco__Eq1__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_paco_Paco_term___x3c2_x3d_x3d___00__closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "term_<2==_"};
static const lean_object* lp_paco_Paco_term___x3c2_x3d_x3d___00__closed__0 = (const lean_object*)&lp_paco_Paco_term___x3c2_x3d_x3d___00__closed__0_value;
static const lean_ctor_object lp_paco_Paco_term___x3c2_x3d_x3d___00__closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco_term___x3c0_x3d___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(100, 52, 204, 8, 114, 206, 33, 215)}};
static const lean_ctor_object lp_paco_Paco_term___x3c2_x3d_x3d___00__closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco_term___x3c2_x3d_x3d___00__closed__1_value_aux_0),((lean_object*)&lp_paco_Paco_term___x3c2_x3d_x3d___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(9, 165, 213, 106, 73, 200, 103, 232)}};
static const lean_object* lp_paco_Paco_term___x3c2_x3d_x3d___00__closed__1 = (const lean_object*)&lp_paco_Paco_term___x3c2_x3d_x3d___00__closed__1_value;
static const lean_string_object lp_paco_Paco_term___x3c2_x3d_x3d___00__closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = " <2== "};
static const lean_object* lp_paco_Paco_term___x3c2_x3d_x3d___00__closed__2 = (const lean_object*)&lp_paco_Paco_term___x3c2_x3d_x3d___00__closed__2_value;
static const lean_ctor_object lp_paco_Paco_term___x3c2_x3d_x3d___00__closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 5}, .m_objs = {((lean_object*)&lp_paco_Paco_term___x3c2_x3d_x3d___00__closed__2_value)}};
static const lean_object* lp_paco_Paco_term___x3c2_x3d_x3d___00__closed__3 = (const lean_object*)&lp_paco_Paco_term___x3c2_x3d_x3d___00__closed__3_value;
static const lean_ctor_object lp_paco_Paco_term___x3c2_x3d_x3d___00__closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&lp_paco_Paco_term___x3c0_x3d___00__closed__4_value),((lean_object*)&lp_paco_Paco_term___x3c2_x3d_x3d___00__closed__3_value),((lean_object*)&lp_paco_Paco_term___x3c0_x3d___00__closed__9_value)}};
static const lean_object* lp_paco_Paco_term___x3c2_x3d_x3d___00__closed__4 = (const lean_object*)&lp_paco_Paco_term___x3c2_x3d_x3d___00__closed__4_value;
static const lean_ctor_object lp_paco_Paco_term___x3c2_x3d_x3d___00__closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 4}, .m_objs = {((lean_object*)&lp_paco_Paco_term___x3c2_x3d_x3d___00__closed__1_value),((lean_object*)(((size_t)(50) << 1) | 1)),((lean_object*)(((size_t)(51) << 1) | 1)),((lean_object*)&lp_paco_Paco_term___x3c2_x3d_x3d___00__closed__4_value)}};
static const lean_object* lp_paco_Paco_term___x3c2_x3d_x3d___00__closed__5 = (const lean_object*)&lp_paco_Paco_term___x3c2_x3d_x3d___00__closed__5_value;
LEAN_EXPORT const lean_object* lp_paco_Paco_term___x3c2_x3d_x3d__ = (const lean_object*)&lp_paco_Paco_term___x3c2_x3d_x3d___00__closed__5_value;
static const lean_string_object lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c2_x3d_x3d____1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Eq2"};
static const lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c2_x3d_x3d____1___closed__0 = (const lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c2_x3d_x3d____1___closed__0_value;
static lean_once_cell_t lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c2_x3d_x3d____1___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c2_x3d_x3d____1___closed__1;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c2_x3d_x3d____1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c2_x3d_x3d____1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(20, 28, 86, 193, 211, 205, 105, 61)}};
static const lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c2_x3d_x3d____1___closed__2 = (const lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c2_x3d_x3d____1___closed__2_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c2_x3d_x3d____1___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco_term___x3c0_x3d___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(100, 52, 204, 8, 114, 206, 33, 215)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c2_x3d_x3d____1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c2_x3d_x3d____1___closed__3_value_aux_0),((lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c2_x3d_x3d____1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(183, 110, 154, 43, 200, 126, 253, 112)}};
static const lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c2_x3d_x3d____1___closed__3 = (const lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c2_x3d_x3d____1___closed__3_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c2_x3d_x3d____1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c2_x3d_x3d____1___closed__3_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c2_x3d_x3d____1___closed__4 = (const lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c2_x3d_x3d____1___closed__4_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c2_x3d_x3d____1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c2_x3d_x3d____1___closed__4_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c2_x3d_x3d____1___closed__5 = (const lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c2_x3d_x3d____1___closed__5_value;
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c2_x3d_x3d____1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c2_x3d_x3d____1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______unexpand__Paco__Eq2__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______unexpand__Paco__Eq2__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_paco_Paco_term___u222a_u2080___00__closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 8, .m_data = "term_∪₀_"};
static const lean_object* lp_paco_Paco_term___u222a_u2080___00__closed__0 = (const lean_object*)&lp_paco_Paco_term___u222a_u2080___00__closed__0_value;
static const lean_ctor_object lp_paco_Paco_term___u222a_u2080___00__closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco_term___x3c0_x3d___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(100, 52, 204, 8, 114, 206, 33, 215)}};
static const lean_ctor_object lp_paco_Paco_term___u222a_u2080___00__closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco_term___u222a_u2080___00__closed__1_value_aux_0),((lean_object*)&lp_paco_Paco_term___u222a_u2080___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(68, 6, 82, 152, 51, 235, 116, 76)}};
static const lean_object* lp_paco_Paco_term___u222a_u2080___00__closed__1 = (const lean_object*)&lp_paco_Paco_term___u222a_u2080___00__closed__1_value;
static const lean_string_object lp_paco_Paco_term___u222a_u2080___00__closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 4, .m_data = " ∪₀ "};
static const lean_object* lp_paco_Paco_term___u222a_u2080___00__closed__2 = (const lean_object*)&lp_paco_Paco_term___u222a_u2080___00__closed__2_value;
static const lean_ctor_object lp_paco_Paco_term___u222a_u2080___00__closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 5}, .m_objs = {((lean_object*)&lp_paco_Paco_term___u222a_u2080___00__closed__2_value)}};
static const lean_object* lp_paco_Paco_term___u222a_u2080___00__closed__3 = (const lean_object*)&lp_paco_Paco_term___u222a_u2080___00__closed__3_value;
static const lean_ctor_object lp_paco_Paco_term___u222a_u2080___00__closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 7}, .m_objs = {((lean_object*)&lp_paco_Paco_term___x3c0_x3d___00__closed__8_value),((lean_object*)(((size_t)(56) << 1) | 1))}};
static const lean_object* lp_paco_Paco_term___u222a_u2080___00__closed__4 = (const lean_object*)&lp_paco_Paco_term___u222a_u2080___00__closed__4_value;
static const lean_ctor_object lp_paco_Paco_term___u222a_u2080___00__closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&lp_paco_Paco_term___x3c0_x3d___00__closed__4_value),((lean_object*)&lp_paco_Paco_term___u222a_u2080___00__closed__3_value),((lean_object*)&lp_paco_Paco_term___u222a_u2080___00__closed__4_value)}};
static const lean_object* lp_paco_Paco_term___u222a_u2080___00__closed__5 = (const lean_object*)&lp_paco_Paco_term___u222a_u2080___00__closed__5_value;
static const lean_ctor_object lp_paco_Paco_term___u222a_u2080___00__closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 4}, .m_objs = {((lean_object*)&lp_paco_Paco_term___u222a_u2080___00__closed__1_value),((lean_object*)(((size_t)(55) << 1) | 1)),((lean_object*)(((size_t)(55) << 1) | 1)),((lean_object*)&lp_paco_Paco_term___u222a_u2080___00__closed__5_value)}};
static const lean_object* lp_paco_Paco_term___u222a_u2080___00__closed__6 = (const lean_object*)&lp_paco_Paco_term___u222a_u2080___00__closed__6_value;
LEAN_EXPORT const lean_object* lp_paco_Paco_term___u222a_u2080__ = (const lean_object*)&lp_paco_Paco_term___u222a_u2080___00__closed__6_value;
static const lean_string_object lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2080____1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Union0"};
static const lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2080____1___closed__0 = (const lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2080____1___closed__0_value;
static lean_once_cell_t lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2080____1___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2080____1___closed__1;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2080____1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2080____1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(228, 4, 128, 169, 198, 94, 137, 96)}};
static const lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2080____1___closed__2 = (const lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2080____1___closed__2_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2080____1___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco_term___x3c0_x3d___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(100, 52, 204, 8, 114, 206, 33, 215)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2080____1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2080____1___closed__3_value_aux_0),((lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2080____1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(231, 13, 63, 202, 42, 126, 93, 16)}};
static const lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2080____1___closed__3 = (const lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2080____1___closed__3_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2080____1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2080____1___closed__3_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2080____1___closed__4 = (const lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2080____1___closed__4_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2080____1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2080____1___closed__4_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2080____1___closed__5 = (const lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2080____1___closed__5_value;
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2080____1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2080____1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______unexpand__Paco__Union0__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______unexpand__Paco__Union0__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_paco_Paco_term___u222a_u2081___00__closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 8, .m_data = "term_∪₁_"};
static const lean_object* lp_paco_Paco_term___u222a_u2081___00__closed__0 = (const lean_object*)&lp_paco_Paco_term___u222a_u2081___00__closed__0_value;
static const lean_ctor_object lp_paco_Paco_term___u222a_u2081___00__closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco_term___x3c0_x3d___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(100, 52, 204, 8, 114, 206, 33, 215)}};
static const lean_ctor_object lp_paco_Paco_term___u222a_u2081___00__closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco_term___u222a_u2081___00__closed__1_value_aux_0),((lean_object*)&lp_paco_Paco_term___u222a_u2081___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(115, 55, 100, 57, 191, 55, 227, 140)}};
static const lean_object* lp_paco_Paco_term___u222a_u2081___00__closed__1 = (const lean_object*)&lp_paco_Paco_term___u222a_u2081___00__closed__1_value;
static const lean_string_object lp_paco_Paco_term___u222a_u2081___00__closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 4, .m_data = " ∪₁ "};
static const lean_object* lp_paco_Paco_term___u222a_u2081___00__closed__2 = (const lean_object*)&lp_paco_Paco_term___u222a_u2081___00__closed__2_value;
static const lean_ctor_object lp_paco_Paco_term___u222a_u2081___00__closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 5}, .m_objs = {((lean_object*)&lp_paco_Paco_term___u222a_u2081___00__closed__2_value)}};
static const lean_object* lp_paco_Paco_term___u222a_u2081___00__closed__3 = (const lean_object*)&lp_paco_Paco_term___u222a_u2081___00__closed__3_value;
static const lean_ctor_object lp_paco_Paco_term___u222a_u2081___00__closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&lp_paco_Paco_term___x3c0_x3d___00__closed__4_value),((lean_object*)&lp_paco_Paco_term___u222a_u2081___00__closed__3_value),((lean_object*)&lp_paco_Paco_term___u222a_u2080___00__closed__4_value)}};
static const lean_object* lp_paco_Paco_term___u222a_u2081___00__closed__4 = (const lean_object*)&lp_paco_Paco_term___u222a_u2081___00__closed__4_value;
static const lean_ctor_object lp_paco_Paco_term___u222a_u2081___00__closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 4}, .m_objs = {((lean_object*)&lp_paco_Paco_term___u222a_u2081___00__closed__1_value),((lean_object*)(((size_t)(55) << 1) | 1)),((lean_object*)(((size_t)(55) << 1) | 1)),((lean_object*)&lp_paco_Paco_term___u222a_u2081___00__closed__4_value)}};
static const lean_object* lp_paco_Paco_term___u222a_u2081___00__closed__5 = (const lean_object*)&lp_paco_Paco_term___u222a_u2081___00__closed__5_value;
LEAN_EXPORT const lean_object* lp_paco_Paco_term___u222a_u2081__ = (const lean_object*)&lp_paco_Paco_term___u222a_u2081___00__closed__5_value;
static const lean_string_object lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2081____1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Union1"};
static const lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2081____1___closed__0 = (const lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2081____1___closed__0_value;
static lean_once_cell_t lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2081____1___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2081____1___closed__1;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2081____1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2081____1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(0, 128, 112, 104, 245, 251, 111, 201)}};
static const lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2081____1___closed__2 = (const lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2081____1___closed__2_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2081____1___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco_term___x3c0_x3d___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(100, 52, 204, 8, 114, 206, 33, 215)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2081____1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2081____1___closed__3_value_aux_0),((lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2081____1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(203, 18, 174, 179, 226, 27, 197, 37)}};
static const lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2081____1___closed__3 = (const lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2081____1___closed__3_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2081____1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2081____1___closed__3_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2081____1___closed__4 = (const lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2081____1___closed__4_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2081____1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2081____1___closed__4_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2081____1___closed__5 = (const lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2081____1___closed__5_value;
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2081____1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2081____1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______unexpand__Paco__Union1__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______unexpand__Paco__Union1__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_paco_Paco_term___u222a_u2082___00__closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 8, .m_data = "term_∪₂_"};
static const lean_object* lp_paco_Paco_term___u222a_u2082___00__closed__0 = (const lean_object*)&lp_paco_Paco_term___u222a_u2082___00__closed__0_value;
static const lean_ctor_object lp_paco_Paco_term___u222a_u2082___00__closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco_term___x3c0_x3d___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(100, 52, 204, 8, 114, 206, 33, 215)}};
static const lean_ctor_object lp_paco_Paco_term___u222a_u2082___00__closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco_term___u222a_u2082___00__closed__1_value_aux_0),((lean_object*)&lp_paco_Paco_term___u222a_u2082___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(250, 16, 200, 239, 187, 8, 69, 241)}};
static const lean_object* lp_paco_Paco_term___u222a_u2082___00__closed__1 = (const lean_object*)&lp_paco_Paco_term___u222a_u2082___00__closed__1_value;
static const lean_string_object lp_paco_Paco_term___u222a_u2082___00__closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 4, .m_data = " ∪₂ "};
static const lean_object* lp_paco_Paco_term___u222a_u2082___00__closed__2 = (const lean_object*)&lp_paco_Paco_term___u222a_u2082___00__closed__2_value;
static const lean_ctor_object lp_paco_Paco_term___u222a_u2082___00__closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 5}, .m_objs = {((lean_object*)&lp_paco_Paco_term___u222a_u2082___00__closed__2_value)}};
static const lean_object* lp_paco_Paco_term___u222a_u2082___00__closed__3 = (const lean_object*)&lp_paco_Paco_term___u222a_u2082___00__closed__3_value;
static const lean_ctor_object lp_paco_Paco_term___u222a_u2082___00__closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&lp_paco_Paco_term___x3c0_x3d___00__closed__4_value),((lean_object*)&lp_paco_Paco_term___u222a_u2082___00__closed__3_value),((lean_object*)&lp_paco_Paco_term___u222a_u2080___00__closed__4_value)}};
static const lean_object* lp_paco_Paco_term___u222a_u2082___00__closed__4 = (const lean_object*)&lp_paco_Paco_term___u222a_u2082___00__closed__4_value;
static const lean_ctor_object lp_paco_Paco_term___u222a_u2082___00__closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 4}, .m_objs = {((lean_object*)&lp_paco_Paco_term___u222a_u2082___00__closed__1_value),((lean_object*)(((size_t)(55) << 1) | 1)),((lean_object*)(((size_t)(55) << 1) | 1)),((lean_object*)&lp_paco_Paco_term___u222a_u2082___00__closed__4_value)}};
static const lean_object* lp_paco_Paco_term___u222a_u2082___00__closed__5 = (const lean_object*)&lp_paco_Paco_term___u222a_u2082___00__closed__5_value;
LEAN_EXPORT const lean_object* lp_paco_Paco_term___u222a_u2082__ = (const lean_object*)&lp_paco_Paco_term___u222a_u2082___00__closed__5_value;
static const lean_string_object lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2082____1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Union2"};
static const lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2082____1___closed__0 = (const lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2082____1___closed__0_value;
static lean_once_cell_t lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2082____1___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2082____1___closed__1;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2082____1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2082____1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(204, 189, 209, 164, 212, 18, 203, 69)}};
static const lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2082____1___closed__2 = (const lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2082____1___closed__2_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2082____1___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco_term___x3c0_x3d___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(100, 52, 204, 8, 114, 206, 33, 215)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2082____1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2082____1___closed__3_value_aux_0),((lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2082____1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(255, 78, 100, 143, 132, 136, 46, 250)}};
static const lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2082____1___closed__3 = (const lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2082____1___closed__3_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2082____1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2082____1___closed__3_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2082____1___closed__4 = (const lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2082____1___closed__4_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2082____1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2082____1___closed__4_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2082____1___closed__5 = (const lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2082____1___closed__5_value;
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2082____1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2082____1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______unexpand__Paco__Union2__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______unexpand__Paco__Union2__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_paco_Paco_term___u222a_u2083___00__closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 8, .m_data = "term_∪₃_"};
static const lean_object* lp_paco_Paco_term___u222a_u2083___00__closed__0 = (const lean_object*)&lp_paco_Paco_term___u222a_u2083___00__closed__0_value;
static const lean_ctor_object lp_paco_Paco_term___u222a_u2083___00__closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco_term___x3c0_x3d___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(100, 52, 204, 8, 114, 206, 33, 215)}};
static const lean_ctor_object lp_paco_Paco_term___u222a_u2083___00__closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco_term___u222a_u2083___00__closed__1_value_aux_0),((lean_object*)&lp_paco_Paco_term___u222a_u2083___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(183, 253, 193, 80, 163, 213, 28, 64)}};
static const lean_object* lp_paco_Paco_term___u222a_u2083___00__closed__1 = (const lean_object*)&lp_paco_Paco_term___u222a_u2083___00__closed__1_value;
static const lean_string_object lp_paco_Paco_term___u222a_u2083___00__closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 4, .m_data = " ∪₃ "};
static const lean_object* lp_paco_Paco_term___u222a_u2083___00__closed__2 = (const lean_object*)&lp_paco_Paco_term___u222a_u2083___00__closed__2_value;
static const lean_ctor_object lp_paco_Paco_term___u222a_u2083___00__closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 5}, .m_objs = {((lean_object*)&lp_paco_Paco_term___u222a_u2083___00__closed__2_value)}};
static const lean_object* lp_paco_Paco_term___u222a_u2083___00__closed__3 = (const lean_object*)&lp_paco_Paco_term___u222a_u2083___00__closed__3_value;
static const lean_ctor_object lp_paco_Paco_term___u222a_u2083___00__closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&lp_paco_Paco_term___x3c0_x3d___00__closed__4_value),((lean_object*)&lp_paco_Paco_term___u222a_u2083___00__closed__3_value),((lean_object*)&lp_paco_Paco_term___u222a_u2080___00__closed__4_value)}};
static const lean_object* lp_paco_Paco_term___u222a_u2083___00__closed__4 = (const lean_object*)&lp_paco_Paco_term___u222a_u2083___00__closed__4_value;
static const lean_ctor_object lp_paco_Paco_term___u222a_u2083___00__closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 4}, .m_objs = {((lean_object*)&lp_paco_Paco_term___u222a_u2083___00__closed__1_value),((lean_object*)(((size_t)(55) << 1) | 1)),((lean_object*)(((size_t)(55) << 1) | 1)),((lean_object*)&lp_paco_Paco_term___u222a_u2083___00__closed__4_value)}};
static const lean_object* lp_paco_Paco_term___u222a_u2083___00__closed__5 = (const lean_object*)&lp_paco_Paco_term___u222a_u2083___00__closed__5_value;
LEAN_EXPORT const lean_object* lp_paco_Paco_term___u222a_u2083__ = (const lean_object*)&lp_paco_Paco_term___u222a_u2083___00__closed__5_value;
static const lean_string_object lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2083____1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Union3"};
static const lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2083____1___closed__0 = (const lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2083____1___closed__0_value;
static lean_once_cell_t lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2083____1___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2083____1___closed__1;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2083____1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2083____1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(247, 232, 228, 89, 28, 234, 105, 84)}};
static const lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2083____1___closed__2 = (const lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2083____1___closed__2_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2083____1___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco_term___x3c0_x3d___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(100, 52, 204, 8, 114, 206, 33, 215)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2083____1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2083____1___closed__3_value_aux_0),((lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2083____1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(212, 203, 51, 155, 187, 81, 112, 230)}};
static const lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2083____1___closed__3 = (const lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2083____1___closed__3_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2083____1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2083____1___closed__3_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2083____1___closed__4 = (const lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2083____1___closed__4_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2083____1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2083____1___closed__4_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2083____1___closed__5 = (const lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2083____1___closed__5_value;
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2083____1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2083____1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______unexpand__Paco__Union3__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______unexpand__Paco__Union3__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_paco_Paco_term___u2229_u2080___00__closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 8, .m_data = "term_∩₀_"};
static const lean_object* lp_paco_Paco_term___u2229_u2080___00__closed__0 = (const lean_object*)&lp_paco_Paco_term___u2229_u2080___00__closed__0_value;
static const lean_ctor_object lp_paco_Paco_term___u2229_u2080___00__closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco_term___x3c0_x3d___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(100, 52, 204, 8, 114, 206, 33, 215)}};
static const lean_ctor_object lp_paco_Paco_term___u2229_u2080___00__closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco_term___u2229_u2080___00__closed__1_value_aux_0),((lean_object*)&lp_paco_Paco_term___u2229_u2080___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(40, 39, 224, 223, 173, 127, 225, 246)}};
static const lean_object* lp_paco_Paco_term___u2229_u2080___00__closed__1 = (const lean_object*)&lp_paco_Paco_term___u2229_u2080___00__closed__1_value;
static const lean_string_object lp_paco_Paco_term___u2229_u2080___00__closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 4, .m_data = " ∩₀ "};
static const lean_object* lp_paco_Paco_term___u2229_u2080___00__closed__2 = (const lean_object*)&lp_paco_Paco_term___u2229_u2080___00__closed__2_value;
static const lean_ctor_object lp_paco_Paco_term___u2229_u2080___00__closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 5}, .m_objs = {((lean_object*)&lp_paco_Paco_term___u2229_u2080___00__closed__2_value)}};
static const lean_object* lp_paco_Paco_term___u2229_u2080___00__closed__3 = (const lean_object*)&lp_paco_Paco_term___u2229_u2080___00__closed__3_value;
static const lean_ctor_object lp_paco_Paco_term___u2229_u2080___00__closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 7}, .m_objs = {((lean_object*)&lp_paco_Paco_term___x3c0_x3d___00__closed__8_value),((lean_object*)(((size_t)(61) << 1) | 1))}};
static const lean_object* lp_paco_Paco_term___u2229_u2080___00__closed__4 = (const lean_object*)&lp_paco_Paco_term___u2229_u2080___00__closed__4_value;
static const lean_ctor_object lp_paco_Paco_term___u2229_u2080___00__closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&lp_paco_Paco_term___x3c0_x3d___00__closed__4_value),((lean_object*)&lp_paco_Paco_term___u2229_u2080___00__closed__3_value),((lean_object*)&lp_paco_Paco_term___u2229_u2080___00__closed__4_value)}};
static const lean_object* lp_paco_Paco_term___u2229_u2080___00__closed__5 = (const lean_object*)&lp_paco_Paco_term___u2229_u2080___00__closed__5_value;
static const lean_ctor_object lp_paco_Paco_term___u2229_u2080___00__closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 4}, .m_objs = {((lean_object*)&lp_paco_Paco_term___u2229_u2080___00__closed__1_value),((lean_object*)(((size_t)(60) << 1) | 1)),((lean_object*)(((size_t)(60) << 1) | 1)),((lean_object*)&lp_paco_Paco_term___u2229_u2080___00__closed__5_value)}};
static const lean_object* lp_paco_Paco_term___u2229_u2080___00__closed__6 = (const lean_object*)&lp_paco_Paco_term___u2229_u2080___00__closed__6_value;
LEAN_EXPORT const lean_object* lp_paco_Paco_term___u2229_u2080__ = (const lean_object*)&lp_paco_Paco_term___u2229_u2080___00__closed__6_value;
static const lean_string_object lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2080____1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Inter0"};
static const lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2080____1___closed__0 = (const lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2080____1___closed__0_value;
static lean_once_cell_t lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2080____1___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2080____1___closed__1;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2080____1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2080____1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(158, 159, 96, 84, 68, 176, 21, 147)}};
static const lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2080____1___closed__2 = (const lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2080____1___closed__2_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2080____1___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco_term___x3c0_x3d___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(100, 52, 204, 8, 114, 206, 33, 215)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2080____1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2080____1___closed__3_value_aux_0),((lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2080____1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(109, 170, 45, 25, 108, 1, 184, 204)}};
static const lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2080____1___closed__3 = (const lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2080____1___closed__3_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2080____1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2080____1___closed__3_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2080____1___closed__4 = (const lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2080____1___closed__4_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2080____1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2080____1___closed__4_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2080____1___closed__5 = (const lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2080____1___closed__5_value;
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2080____1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2080____1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______unexpand__Paco__Inter0__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______unexpand__Paco__Inter0__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_paco_Paco_term___u2229_u2081___00__closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 8, .m_data = "term_∩₁_"};
static const lean_object* lp_paco_Paco_term___u2229_u2081___00__closed__0 = (const lean_object*)&lp_paco_Paco_term___u2229_u2081___00__closed__0_value;
static const lean_ctor_object lp_paco_Paco_term___u2229_u2081___00__closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco_term___x3c0_x3d___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(100, 52, 204, 8, 114, 206, 33, 215)}};
static const lean_ctor_object lp_paco_Paco_term___u2229_u2081___00__closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco_term___u2229_u2081___00__closed__1_value_aux_0),((lean_object*)&lp_paco_Paco_term___u2229_u2081___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(196, 101, 179, 149, 188, 97, 105, 105)}};
static const lean_object* lp_paco_Paco_term___u2229_u2081___00__closed__1 = (const lean_object*)&lp_paco_Paco_term___u2229_u2081___00__closed__1_value;
static const lean_string_object lp_paco_Paco_term___u2229_u2081___00__closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 4, .m_data = " ∩₁ "};
static const lean_object* lp_paco_Paco_term___u2229_u2081___00__closed__2 = (const lean_object*)&lp_paco_Paco_term___u2229_u2081___00__closed__2_value;
static const lean_ctor_object lp_paco_Paco_term___u2229_u2081___00__closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 5}, .m_objs = {((lean_object*)&lp_paco_Paco_term___u2229_u2081___00__closed__2_value)}};
static const lean_object* lp_paco_Paco_term___u2229_u2081___00__closed__3 = (const lean_object*)&lp_paco_Paco_term___u2229_u2081___00__closed__3_value;
static const lean_ctor_object lp_paco_Paco_term___u2229_u2081___00__closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&lp_paco_Paco_term___x3c0_x3d___00__closed__4_value),((lean_object*)&lp_paco_Paco_term___u2229_u2081___00__closed__3_value),((lean_object*)&lp_paco_Paco_term___u2229_u2080___00__closed__4_value)}};
static const lean_object* lp_paco_Paco_term___u2229_u2081___00__closed__4 = (const lean_object*)&lp_paco_Paco_term___u2229_u2081___00__closed__4_value;
static const lean_ctor_object lp_paco_Paco_term___u2229_u2081___00__closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 4}, .m_objs = {((lean_object*)&lp_paco_Paco_term___u2229_u2081___00__closed__1_value),((lean_object*)(((size_t)(60) << 1) | 1)),((lean_object*)(((size_t)(60) << 1) | 1)),((lean_object*)&lp_paco_Paco_term___u2229_u2081___00__closed__4_value)}};
static const lean_object* lp_paco_Paco_term___u2229_u2081___00__closed__5 = (const lean_object*)&lp_paco_Paco_term___u2229_u2081___00__closed__5_value;
LEAN_EXPORT const lean_object* lp_paco_Paco_term___u2229_u2081__ = (const lean_object*)&lp_paco_Paco_term___u2229_u2081___00__closed__5_value;
static const lean_string_object lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2081____1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Inter1"};
static const lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2081____1___closed__0 = (const lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2081____1___closed__0_value;
static lean_once_cell_t lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2081____1___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2081____1___closed__1;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2081____1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2081____1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(100, 145, 13, 241, 162, 198, 79, 154)}};
static const lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2081____1___closed__2 = (const lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2081____1___closed__2_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2081____1___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco_term___x3c0_x3d___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(100, 52, 204, 8, 114, 206, 33, 215)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2081____1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2081____1___closed__3_value_aux_0),((lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2081____1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(103, 81, 63, 191, 143, 13, 35, 243)}};
static const lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2081____1___closed__3 = (const lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2081____1___closed__3_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2081____1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2081____1___closed__3_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2081____1___closed__4 = (const lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2081____1___closed__4_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2081____1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2081____1___closed__4_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2081____1___closed__5 = (const lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2081____1___closed__5_value;
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2081____1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2081____1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______unexpand__Paco__Inter1__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______unexpand__Paco__Inter1__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_paco_Paco_term___u2229_u2082___00__closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 8, .m_data = "term_∩₂_"};
static const lean_object* lp_paco_Paco_term___u2229_u2082___00__closed__0 = (const lean_object*)&lp_paco_Paco_term___u2229_u2082___00__closed__0_value;
static const lean_ctor_object lp_paco_Paco_term___u2229_u2082___00__closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco_term___x3c0_x3d___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(100, 52, 204, 8, 114, 206, 33, 215)}};
static const lean_ctor_object lp_paco_Paco_term___u2229_u2082___00__closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco_term___u2229_u2082___00__closed__1_value_aux_0),((lean_object*)&lp_paco_Paco_term___u2229_u2082___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(160, 110, 201, 181, 227, 136, 56, 209)}};
static const lean_object* lp_paco_Paco_term___u2229_u2082___00__closed__1 = (const lean_object*)&lp_paco_Paco_term___u2229_u2082___00__closed__1_value;
static const lean_string_object lp_paco_Paco_term___u2229_u2082___00__closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 4, .m_data = " ∩₂ "};
static const lean_object* lp_paco_Paco_term___u2229_u2082___00__closed__2 = (const lean_object*)&lp_paco_Paco_term___u2229_u2082___00__closed__2_value;
static const lean_ctor_object lp_paco_Paco_term___u2229_u2082___00__closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 5}, .m_objs = {((lean_object*)&lp_paco_Paco_term___u2229_u2082___00__closed__2_value)}};
static const lean_object* lp_paco_Paco_term___u2229_u2082___00__closed__3 = (const lean_object*)&lp_paco_Paco_term___u2229_u2082___00__closed__3_value;
static const lean_ctor_object lp_paco_Paco_term___u2229_u2082___00__closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&lp_paco_Paco_term___x3c0_x3d___00__closed__4_value),((lean_object*)&lp_paco_Paco_term___u2229_u2082___00__closed__3_value),((lean_object*)&lp_paco_Paco_term___u2229_u2080___00__closed__4_value)}};
static const lean_object* lp_paco_Paco_term___u2229_u2082___00__closed__4 = (const lean_object*)&lp_paco_Paco_term___u2229_u2082___00__closed__4_value;
static const lean_ctor_object lp_paco_Paco_term___u2229_u2082___00__closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 4}, .m_objs = {((lean_object*)&lp_paco_Paco_term___u2229_u2082___00__closed__1_value),((lean_object*)(((size_t)(60) << 1) | 1)),((lean_object*)(((size_t)(60) << 1) | 1)),((lean_object*)&lp_paco_Paco_term___u2229_u2082___00__closed__4_value)}};
static const lean_object* lp_paco_Paco_term___u2229_u2082___00__closed__5 = (const lean_object*)&lp_paco_Paco_term___u2229_u2082___00__closed__5_value;
LEAN_EXPORT const lean_object* lp_paco_Paco_term___u2229_u2082__ = (const lean_object*)&lp_paco_Paco_term___u2229_u2082___00__closed__5_value;
static const lean_string_object lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2082____1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Inter2"};
static const lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2082____1___closed__0 = (const lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2082____1___closed__0_value;
static lean_once_cell_t lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2082____1___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2082____1___closed__1;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2082____1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2082____1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(139, 236, 143, 74, 172, 238, 176, 202)}};
static const lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2082____1___closed__2 = (const lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2082____1___closed__2_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2082____1___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco_term___x3c0_x3d___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(100, 52, 204, 8, 114, 206, 33, 215)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2082____1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2082____1___closed__3_value_aux_0),((lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2082____1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(64, 120, 197, 24, 152, 194, 113, 68)}};
static const lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2082____1___closed__3 = (const lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2082____1___closed__3_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2082____1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2082____1___closed__3_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2082____1___closed__4 = (const lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2082____1___closed__4_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2082____1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2082____1___closed__4_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2082____1___closed__5 = (const lean_object*)&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2082____1___closed__5_value;
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2082____1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2082____1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______unexpand__Paco__Inter2__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______unexpand__Paco__Inter2__1___boxed(lean_object*, lean_object*, lean_object*);
static lean_object* _init_lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__6(void){
_start:
{
lean_object* v___x_38_; lean_object* v___x_39_; 
v___x_38_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__5));
v___x_39_ = l_String_toRawSubstring_x27(v___x_38_);
return v___x_39_;
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1(lean_object* v_x_54_, lean_object* v_a_55_, lean_object* v_a_56_){
_start:
{
lean_object* v___x_57_; uint8_t v___x_58_; 
v___x_57_ = ((lean_object*)(lp_paco_Paco_term___x3c0_x3d___00__closed__2));
lean_inc(v_x_54_);
v___x_58_ = l_Lean_Syntax_isOfKind(v_x_54_, v___x_57_);
if (v___x_58_ == 0)
{
lean_object* v___x_59_; lean_object* v___x_60_; 
lean_dec(v_x_54_);
v___x_59_ = lean_box(1);
v___x_60_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_60_, 0, v___x_59_);
lean_ctor_set(v___x_60_, 1, v_a_56_);
return v___x_60_;
}
else
{
lean_object* v_quotContext_61_; lean_object* v_currMacroScope_62_; lean_object* v_ref_63_; lean_object* v___x_64_; lean_object* v___x_65_; lean_object* v___x_66_; lean_object* v___x_67_; uint8_t v___x_68_; lean_object* v___x_69_; lean_object* v___x_70_; lean_object* v___x_71_; lean_object* v___x_72_; lean_object* v___x_73_; lean_object* v___x_74_; lean_object* v___x_75_; lean_object* v___x_76_; lean_object* v___x_77_; lean_object* v___x_78_; lean_object* v___x_79_; 
v_quotContext_61_ = lean_ctor_get(v_a_55_, 1);
v_currMacroScope_62_ = lean_ctor_get(v_a_55_, 2);
v_ref_63_ = lean_ctor_get(v_a_55_, 5);
v___x_64_ = lean_unsigned_to_nat(0u);
v___x_65_ = l_Lean_Syntax_getArg(v_x_54_, v___x_64_);
v___x_66_ = lean_unsigned_to_nat(2u);
v___x_67_ = l_Lean_Syntax_getArg(v_x_54_, v___x_66_);
lean_dec(v_x_54_);
v___x_68_ = 0;
v___x_69_ = l_Lean_SourceInfo_fromRef(v_ref_63_, v___x_68_);
v___x_70_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__4));
v___x_71_ = lean_obj_once(&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__6, &lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__6_once, _init_lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__6);
v___x_72_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__7));
lean_inc(v_currMacroScope_62_);
lean_inc(v_quotContext_61_);
v___x_73_ = l_Lean_addMacroScope(v_quotContext_61_, v___x_72_, v_currMacroScope_62_);
v___x_74_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__10));
lean_inc_n(v___x_69_, 2);
v___x_75_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_75_, 0, v___x_69_);
lean_ctor_set(v___x_75_, 1, v___x_71_);
lean_ctor_set(v___x_75_, 2, v___x_73_);
lean_ctor_set(v___x_75_, 3, v___x_74_);
v___x_76_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__12));
v___x_77_ = l_Lean_Syntax_node2(v___x_69_, v___x_76_, v___x_65_, v___x_67_);
v___x_78_ = l_Lean_Syntax_node2(v___x_69_, v___x_70_, v___x_75_, v___x_77_);
v___x_79_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_79_, 0, v___x_78_);
lean_ctor_set(v___x_79_, 1, v_a_56_);
return v___x_79_;
}
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___boxed(lean_object* v_x_80_, lean_object* v_a_81_, lean_object* v_a_82_){
_start:
{
lean_object* v_res_83_; 
v_res_83_ = lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1(v_x_80_, v_a_81_, v_a_82_);
lean_dec_ref(v_a_81_);
return v_res_83_;
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______unexpand__Paco__Le0__1(lean_object* v_x_87_, lean_object* v_a_88_, lean_object* v_a_89_){
_start:
{
lean_object* v___x_90_; uint8_t v___x_91_; 
v___x_90_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__4));
lean_inc(v_x_87_);
v___x_91_ = l_Lean_Syntax_isOfKind(v_x_87_, v___x_90_);
if (v___x_91_ == 0)
{
lean_object* v___x_92_; lean_object* v___x_93_; 
lean_dec(v_x_87_);
v___x_92_ = lean_box(0);
v___x_93_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_93_, 0, v___x_92_);
lean_ctor_set(v___x_93_, 1, v_a_89_);
return v___x_93_;
}
else
{
lean_object* v___x_94_; lean_object* v___x_95_; lean_object* v___x_96_; uint8_t v___x_97_; 
v___x_94_ = lean_unsigned_to_nat(0u);
v___x_95_ = l_Lean_Syntax_getArg(v_x_87_, v___x_94_);
v___x_96_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Notation______unexpand__Paco__Le0__1___closed__1));
lean_inc(v___x_95_);
v___x_97_ = l_Lean_Syntax_isOfKind(v___x_95_, v___x_96_);
if (v___x_97_ == 0)
{
lean_object* v___x_98_; lean_object* v___x_99_; 
lean_dec(v___x_95_);
lean_dec(v_x_87_);
v___x_98_ = lean_box(0);
v___x_99_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_99_, 0, v___x_98_);
lean_ctor_set(v___x_99_, 1, v_a_89_);
return v___x_99_;
}
else
{
lean_object* v___x_100_; lean_object* v___x_101_; lean_object* v___x_102_; uint8_t v___x_103_; 
v___x_100_ = lean_unsigned_to_nat(1u);
v___x_101_ = l_Lean_Syntax_getArg(v_x_87_, v___x_100_);
lean_dec(v_x_87_);
v___x_102_ = lean_unsigned_to_nat(2u);
lean_inc(v___x_101_);
v___x_103_ = l_Lean_Syntax_matchesNull(v___x_101_, v___x_102_);
if (v___x_103_ == 0)
{
lean_object* v___x_104_; lean_object* v___x_105_; 
lean_dec(v___x_101_);
lean_dec(v___x_95_);
v___x_104_ = lean_box(0);
v___x_105_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_105_, 0, v___x_104_);
lean_ctor_set(v___x_105_, 1, v_a_89_);
return v___x_105_;
}
else
{
lean_object* v___x_106_; lean_object* v___x_107_; lean_object* v_ref_108_; uint8_t v___x_109_; lean_object* v___x_110_; lean_object* v___x_111_; lean_object* v___x_112_; lean_object* v___x_113_; lean_object* v___x_114_; lean_object* v___x_115_; 
v___x_106_ = l_Lean_Syntax_getArg(v___x_101_, v___x_94_);
v___x_107_ = l_Lean_Syntax_getArg(v___x_101_, v___x_100_);
lean_dec(v___x_101_);
v_ref_108_ = l_Lean_replaceRef(v___x_95_, v_a_88_);
lean_dec(v___x_95_);
v___x_109_ = 0;
v___x_110_ = l_Lean_SourceInfo_fromRef(v_ref_108_, v___x_109_);
lean_dec(v_ref_108_);
v___x_111_ = ((lean_object*)(lp_paco_Paco_term___x3c0_x3d___00__closed__2));
v___x_112_ = ((lean_object*)(lp_paco_Paco_term___x3c0_x3d___00__closed__5));
lean_inc(v___x_110_);
v___x_113_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_113_, 0, v___x_110_);
lean_ctor_set(v___x_113_, 1, v___x_112_);
v___x_114_ = l_Lean_Syntax_node3(v___x_110_, v___x_111_, v___x_106_, v___x_113_, v___x_107_);
v___x_115_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_115_, 0, v___x_114_);
lean_ctor_set(v___x_115_, 1, v_a_89_);
return v___x_115_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______unexpand__Paco__Le0__1___boxed(lean_object* v_x_116_, lean_object* v_a_117_, lean_object* v_a_118_){
_start:
{
lean_object* v_res_119_; 
v_res_119_ = lp_paco_Paco___aux__Paco__Notation______unexpand__Paco__Le0__1(v_x_116_, v_a_117_, v_a_118_);
lean_dec(v_a_117_);
return v_res_119_;
}
}
static lean_object* _init_lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c1_x3d____1___closed__1(void){
_start:
{
lean_object* v___x_138_; lean_object* v___x_139_; 
v___x_138_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c1_x3d____1___closed__0));
v___x_139_ = l_String_toRawSubstring_x27(v___x_138_);
return v___x_139_;
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c1_x3d____1(lean_object* v_x_151_, lean_object* v_a_152_, lean_object* v_a_153_){
_start:
{
lean_object* v___x_154_; uint8_t v___x_155_; 
v___x_154_ = ((lean_object*)(lp_paco_Paco_term___x3c1_x3d___00__closed__1));
lean_inc(v_x_151_);
v___x_155_ = l_Lean_Syntax_isOfKind(v_x_151_, v___x_154_);
if (v___x_155_ == 0)
{
lean_object* v___x_156_; lean_object* v___x_157_; 
lean_dec(v_x_151_);
v___x_156_ = lean_box(1);
v___x_157_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_157_, 0, v___x_156_);
lean_ctor_set(v___x_157_, 1, v_a_153_);
return v___x_157_;
}
else
{
lean_object* v_quotContext_158_; lean_object* v_currMacroScope_159_; lean_object* v_ref_160_; lean_object* v___x_161_; lean_object* v___x_162_; lean_object* v___x_163_; lean_object* v___x_164_; uint8_t v___x_165_; lean_object* v___x_166_; lean_object* v___x_167_; lean_object* v___x_168_; lean_object* v___x_169_; lean_object* v___x_170_; lean_object* v___x_171_; lean_object* v___x_172_; lean_object* v___x_173_; lean_object* v___x_174_; lean_object* v___x_175_; lean_object* v___x_176_; 
v_quotContext_158_ = lean_ctor_get(v_a_152_, 1);
v_currMacroScope_159_ = lean_ctor_get(v_a_152_, 2);
v_ref_160_ = lean_ctor_get(v_a_152_, 5);
v___x_161_ = lean_unsigned_to_nat(0u);
v___x_162_ = l_Lean_Syntax_getArg(v_x_151_, v___x_161_);
v___x_163_ = lean_unsigned_to_nat(2u);
v___x_164_ = l_Lean_Syntax_getArg(v_x_151_, v___x_163_);
lean_dec(v_x_151_);
v___x_165_ = 0;
v___x_166_ = l_Lean_SourceInfo_fromRef(v_ref_160_, v___x_165_);
v___x_167_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__4));
v___x_168_ = lean_obj_once(&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c1_x3d____1___closed__1, &lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c1_x3d____1___closed__1_once, _init_lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c1_x3d____1___closed__1);
v___x_169_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c1_x3d____1___closed__2));
lean_inc(v_currMacroScope_159_);
lean_inc(v_quotContext_158_);
v___x_170_ = l_Lean_addMacroScope(v_quotContext_158_, v___x_169_, v_currMacroScope_159_);
v___x_171_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c1_x3d____1___closed__5));
lean_inc_n(v___x_166_, 2);
v___x_172_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_172_, 0, v___x_166_);
lean_ctor_set(v___x_172_, 1, v___x_168_);
lean_ctor_set(v___x_172_, 2, v___x_170_);
lean_ctor_set(v___x_172_, 3, v___x_171_);
v___x_173_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__12));
v___x_174_ = l_Lean_Syntax_node2(v___x_166_, v___x_173_, v___x_162_, v___x_164_);
v___x_175_ = l_Lean_Syntax_node2(v___x_166_, v___x_167_, v___x_172_, v___x_174_);
v___x_176_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_176_, 0, v___x_175_);
lean_ctor_set(v___x_176_, 1, v_a_153_);
return v___x_176_;
}
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c1_x3d____1___boxed(lean_object* v_x_177_, lean_object* v_a_178_, lean_object* v_a_179_){
_start:
{
lean_object* v_res_180_; 
v_res_180_ = lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c1_x3d____1(v_x_177_, v_a_178_, v_a_179_);
lean_dec_ref(v_a_178_);
return v_res_180_;
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______unexpand__Paco__Le1__1(lean_object* v_x_181_, lean_object* v_a_182_, lean_object* v_a_183_){
_start:
{
lean_object* v___x_184_; uint8_t v___x_185_; 
v___x_184_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__4));
lean_inc(v_x_181_);
v___x_185_ = l_Lean_Syntax_isOfKind(v_x_181_, v___x_184_);
if (v___x_185_ == 0)
{
lean_object* v___x_186_; lean_object* v___x_187_; 
lean_dec(v_x_181_);
v___x_186_ = lean_box(0);
v___x_187_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_187_, 0, v___x_186_);
lean_ctor_set(v___x_187_, 1, v_a_183_);
return v___x_187_;
}
else
{
lean_object* v___x_188_; lean_object* v___x_189_; lean_object* v___x_190_; uint8_t v___x_191_; 
v___x_188_ = lean_unsigned_to_nat(0u);
v___x_189_ = l_Lean_Syntax_getArg(v_x_181_, v___x_188_);
v___x_190_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Notation______unexpand__Paco__Le0__1___closed__1));
lean_inc(v___x_189_);
v___x_191_ = l_Lean_Syntax_isOfKind(v___x_189_, v___x_190_);
if (v___x_191_ == 0)
{
lean_object* v___x_192_; lean_object* v___x_193_; 
lean_dec(v___x_189_);
lean_dec(v_x_181_);
v___x_192_ = lean_box(0);
v___x_193_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_193_, 0, v___x_192_);
lean_ctor_set(v___x_193_, 1, v_a_183_);
return v___x_193_;
}
else
{
lean_object* v___x_194_; lean_object* v___x_195_; lean_object* v___x_196_; uint8_t v___x_197_; 
v___x_194_ = lean_unsigned_to_nat(1u);
v___x_195_ = l_Lean_Syntax_getArg(v_x_181_, v___x_194_);
lean_dec(v_x_181_);
v___x_196_ = lean_unsigned_to_nat(2u);
lean_inc(v___x_195_);
v___x_197_ = l_Lean_Syntax_matchesNull(v___x_195_, v___x_196_);
if (v___x_197_ == 0)
{
lean_object* v___x_198_; lean_object* v___x_199_; 
lean_dec(v___x_195_);
lean_dec(v___x_189_);
v___x_198_ = lean_box(0);
v___x_199_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_199_, 0, v___x_198_);
lean_ctor_set(v___x_199_, 1, v_a_183_);
return v___x_199_;
}
else
{
lean_object* v___x_200_; lean_object* v___x_201_; lean_object* v_ref_202_; uint8_t v___x_203_; lean_object* v___x_204_; lean_object* v___x_205_; lean_object* v___x_206_; lean_object* v___x_207_; lean_object* v___x_208_; lean_object* v___x_209_; 
v___x_200_ = l_Lean_Syntax_getArg(v___x_195_, v___x_188_);
v___x_201_ = l_Lean_Syntax_getArg(v___x_195_, v___x_194_);
lean_dec(v___x_195_);
v_ref_202_ = l_Lean_replaceRef(v___x_189_, v_a_182_);
lean_dec(v___x_189_);
v___x_203_ = 0;
v___x_204_ = l_Lean_SourceInfo_fromRef(v_ref_202_, v___x_203_);
lean_dec(v_ref_202_);
v___x_205_ = ((lean_object*)(lp_paco_Paco_term___x3c1_x3d___00__closed__1));
v___x_206_ = ((lean_object*)(lp_paco_Paco_term___x3c1_x3d___00__closed__2));
lean_inc(v___x_204_);
v___x_207_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_207_, 0, v___x_204_);
lean_ctor_set(v___x_207_, 1, v___x_206_);
v___x_208_ = l_Lean_Syntax_node3(v___x_204_, v___x_205_, v___x_200_, v___x_207_, v___x_201_);
v___x_209_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_209_, 0, v___x_208_);
lean_ctor_set(v___x_209_, 1, v_a_183_);
return v___x_209_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______unexpand__Paco__Le1__1___boxed(lean_object* v_x_210_, lean_object* v_a_211_, lean_object* v_a_212_){
_start:
{
lean_object* v_res_213_; 
v_res_213_ = lp_paco_Paco___aux__Paco__Notation______unexpand__Paco__Le1__1(v_x_210_, v_a_211_, v_a_212_);
lean_dec(v_a_211_);
return v_res_213_;
}
}
static lean_object* _init_lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c2_x3d____1___closed__1(void){
_start:
{
lean_object* v___x_232_; lean_object* v___x_233_; 
v___x_232_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c2_x3d____1___closed__0));
v___x_233_ = l_String_toRawSubstring_x27(v___x_232_);
return v___x_233_;
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c2_x3d____1(lean_object* v_x_245_, lean_object* v_a_246_, lean_object* v_a_247_){
_start:
{
lean_object* v___x_248_; uint8_t v___x_249_; 
v___x_248_ = ((lean_object*)(lp_paco_Paco_term___x3c2_x3d___00__closed__1));
lean_inc(v_x_245_);
v___x_249_ = l_Lean_Syntax_isOfKind(v_x_245_, v___x_248_);
if (v___x_249_ == 0)
{
lean_object* v___x_250_; lean_object* v___x_251_; 
lean_dec(v_x_245_);
v___x_250_ = lean_box(1);
v___x_251_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_251_, 0, v___x_250_);
lean_ctor_set(v___x_251_, 1, v_a_247_);
return v___x_251_;
}
else
{
lean_object* v_quotContext_252_; lean_object* v_currMacroScope_253_; lean_object* v_ref_254_; lean_object* v___x_255_; lean_object* v___x_256_; lean_object* v___x_257_; lean_object* v___x_258_; uint8_t v___x_259_; lean_object* v___x_260_; lean_object* v___x_261_; lean_object* v___x_262_; lean_object* v___x_263_; lean_object* v___x_264_; lean_object* v___x_265_; lean_object* v___x_266_; lean_object* v___x_267_; lean_object* v___x_268_; lean_object* v___x_269_; lean_object* v___x_270_; 
v_quotContext_252_ = lean_ctor_get(v_a_246_, 1);
v_currMacroScope_253_ = lean_ctor_get(v_a_246_, 2);
v_ref_254_ = lean_ctor_get(v_a_246_, 5);
v___x_255_ = lean_unsigned_to_nat(0u);
v___x_256_ = l_Lean_Syntax_getArg(v_x_245_, v___x_255_);
v___x_257_ = lean_unsigned_to_nat(2u);
v___x_258_ = l_Lean_Syntax_getArg(v_x_245_, v___x_257_);
lean_dec(v_x_245_);
v___x_259_ = 0;
v___x_260_ = l_Lean_SourceInfo_fromRef(v_ref_254_, v___x_259_);
v___x_261_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__4));
v___x_262_ = lean_obj_once(&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c2_x3d____1___closed__1, &lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c2_x3d____1___closed__1_once, _init_lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c2_x3d____1___closed__1);
v___x_263_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c2_x3d____1___closed__2));
lean_inc(v_currMacroScope_253_);
lean_inc(v_quotContext_252_);
v___x_264_ = l_Lean_addMacroScope(v_quotContext_252_, v___x_263_, v_currMacroScope_253_);
v___x_265_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c2_x3d____1___closed__5));
lean_inc_n(v___x_260_, 2);
v___x_266_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_266_, 0, v___x_260_);
lean_ctor_set(v___x_266_, 1, v___x_262_);
lean_ctor_set(v___x_266_, 2, v___x_264_);
lean_ctor_set(v___x_266_, 3, v___x_265_);
v___x_267_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__12));
v___x_268_ = l_Lean_Syntax_node2(v___x_260_, v___x_267_, v___x_256_, v___x_258_);
v___x_269_ = l_Lean_Syntax_node2(v___x_260_, v___x_261_, v___x_266_, v___x_268_);
v___x_270_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_270_, 0, v___x_269_);
lean_ctor_set(v___x_270_, 1, v_a_247_);
return v___x_270_;
}
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c2_x3d____1___boxed(lean_object* v_x_271_, lean_object* v_a_272_, lean_object* v_a_273_){
_start:
{
lean_object* v_res_274_; 
v_res_274_ = lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c2_x3d____1(v_x_271_, v_a_272_, v_a_273_);
lean_dec_ref(v_a_272_);
return v_res_274_;
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______unexpand__Paco__Le2__1(lean_object* v_x_275_, lean_object* v_a_276_, lean_object* v_a_277_){
_start:
{
lean_object* v___x_278_; uint8_t v___x_279_; 
v___x_278_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__4));
lean_inc(v_x_275_);
v___x_279_ = l_Lean_Syntax_isOfKind(v_x_275_, v___x_278_);
if (v___x_279_ == 0)
{
lean_object* v___x_280_; lean_object* v___x_281_; 
lean_dec(v_x_275_);
v___x_280_ = lean_box(0);
v___x_281_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_281_, 0, v___x_280_);
lean_ctor_set(v___x_281_, 1, v_a_277_);
return v___x_281_;
}
else
{
lean_object* v___x_282_; lean_object* v___x_283_; lean_object* v___x_284_; uint8_t v___x_285_; 
v___x_282_ = lean_unsigned_to_nat(0u);
v___x_283_ = l_Lean_Syntax_getArg(v_x_275_, v___x_282_);
v___x_284_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Notation______unexpand__Paco__Le0__1___closed__1));
lean_inc(v___x_283_);
v___x_285_ = l_Lean_Syntax_isOfKind(v___x_283_, v___x_284_);
if (v___x_285_ == 0)
{
lean_object* v___x_286_; lean_object* v___x_287_; 
lean_dec(v___x_283_);
lean_dec(v_x_275_);
v___x_286_ = lean_box(0);
v___x_287_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_287_, 0, v___x_286_);
lean_ctor_set(v___x_287_, 1, v_a_277_);
return v___x_287_;
}
else
{
lean_object* v___x_288_; lean_object* v___x_289_; lean_object* v___x_290_; uint8_t v___x_291_; 
v___x_288_ = lean_unsigned_to_nat(1u);
v___x_289_ = l_Lean_Syntax_getArg(v_x_275_, v___x_288_);
lean_dec(v_x_275_);
v___x_290_ = lean_unsigned_to_nat(2u);
lean_inc(v___x_289_);
v___x_291_ = l_Lean_Syntax_matchesNull(v___x_289_, v___x_290_);
if (v___x_291_ == 0)
{
lean_object* v___x_292_; lean_object* v___x_293_; 
lean_dec(v___x_289_);
lean_dec(v___x_283_);
v___x_292_ = lean_box(0);
v___x_293_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_293_, 0, v___x_292_);
lean_ctor_set(v___x_293_, 1, v_a_277_);
return v___x_293_;
}
else
{
lean_object* v___x_294_; lean_object* v___x_295_; lean_object* v_ref_296_; uint8_t v___x_297_; lean_object* v___x_298_; lean_object* v___x_299_; lean_object* v___x_300_; lean_object* v___x_301_; lean_object* v___x_302_; lean_object* v___x_303_; 
v___x_294_ = l_Lean_Syntax_getArg(v___x_289_, v___x_282_);
v___x_295_ = l_Lean_Syntax_getArg(v___x_289_, v___x_288_);
lean_dec(v___x_289_);
v_ref_296_ = l_Lean_replaceRef(v___x_283_, v_a_276_);
lean_dec(v___x_283_);
v___x_297_ = 0;
v___x_298_ = l_Lean_SourceInfo_fromRef(v_ref_296_, v___x_297_);
lean_dec(v_ref_296_);
v___x_299_ = ((lean_object*)(lp_paco_Paco_term___x3c2_x3d___00__closed__1));
v___x_300_ = ((lean_object*)(lp_paco_Paco_term___x3c2_x3d___00__closed__2));
lean_inc(v___x_298_);
v___x_301_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_301_, 0, v___x_298_);
lean_ctor_set(v___x_301_, 1, v___x_300_);
v___x_302_ = l_Lean_Syntax_node3(v___x_298_, v___x_299_, v___x_294_, v___x_301_, v___x_295_);
v___x_303_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_303_, 0, v___x_302_);
lean_ctor_set(v___x_303_, 1, v_a_277_);
return v___x_303_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______unexpand__Paco__Le2__1___boxed(lean_object* v_x_304_, lean_object* v_a_305_, lean_object* v_a_306_){
_start:
{
lean_object* v_res_307_; 
v_res_307_ = lp_paco_Paco___aux__Paco__Notation______unexpand__Paco__Le2__1(v_x_304_, v_a_305_, v_a_306_);
lean_dec(v_a_305_);
return v_res_307_;
}
}
static lean_object* _init_lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c3_x3d____1___closed__1(void){
_start:
{
lean_object* v___x_326_; lean_object* v___x_327_; 
v___x_326_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c3_x3d____1___closed__0));
v___x_327_ = l_String_toRawSubstring_x27(v___x_326_);
return v___x_327_;
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c3_x3d____1(lean_object* v_x_339_, lean_object* v_a_340_, lean_object* v_a_341_){
_start:
{
lean_object* v___x_342_; uint8_t v___x_343_; 
v___x_342_ = ((lean_object*)(lp_paco_Paco_term___x3c3_x3d___00__closed__1));
lean_inc(v_x_339_);
v___x_343_ = l_Lean_Syntax_isOfKind(v_x_339_, v___x_342_);
if (v___x_343_ == 0)
{
lean_object* v___x_344_; lean_object* v___x_345_; 
lean_dec(v_x_339_);
v___x_344_ = lean_box(1);
v___x_345_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_345_, 0, v___x_344_);
lean_ctor_set(v___x_345_, 1, v_a_341_);
return v___x_345_;
}
else
{
lean_object* v_quotContext_346_; lean_object* v_currMacroScope_347_; lean_object* v_ref_348_; lean_object* v___x_349_; lean_object* v___x_350_; lean_object* v___x_351_; lean_object* v___x_352_; uint8_t v___x_353_; lean_object* v___x_354_; lean_object* v___x_355_; lean_object* v___x_356_; lean_object* v___x_357_; lean_object* v___x_358_; lean_object* v___x_359_; lean_object* v___x_360_; lean_object* v___x_361_; lean_object* v___x_362_; lean_object* v___x_363_; lean_object* v___x_364_; 
v_quotContext_346_ = lean_ctor_get(v_a_340_, 1);
v_currMacroScope_347_ = lean_ctor_get(v_a_340_, 2);
v_ref_348_ = lean_ctor_get(v_a_340_, 5);
v___x_349_ = lean_unsigned_to_nat(0u);
v___x_350_ = l_Lean_Syntax_getArg(v_x_339_, v___x_349_);
v___x_351_ = lean_unsigned_to_nat(2u);
v___x_352_ = l_Lean_Syntax_getArg(v_x_339_, v___x_351_);
lean_dec(v_x_339_);
v___x_353_ = 0;
v___x_354_ = l_Lean_SourceInfo_fromRef(v_ref_348_, v___x_353_);
v___x_355_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__4));
v___x_356_ = lean_obj_once(&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c3_x3d____1___closed__1, &lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c3_x3d____1___closed__1_once, _init_lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c3_x3d____1___closed__1);
v___x_357_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c3_x3d____1___closed__2));
lean_inc(v_currMacroScope_347_);
lean_inc(v_quotContext_346_);
v___x_358_ = l_Lean_addMacroScope(v_quotContext_346_, v___x_357_, v_currMacroScope_347_);
v___x_359_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c3_x3d____1___closed__5));
lean_inc_n(v___x_354_, 2);
v___x_360_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_360_, 0, v___x_354_);
lean_ctor_set(v___x_360_, 1, v___x_356_);
lean_ctor_set(v___x_360_, 2, v___x_358_);
lean_ctor_set(v___x_360_, 3, v___x_359_);
v___x_361_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__12));
v___x_362_ = l_Lean_Syntax_node2(v___x_354_, v___x_361_, v___x_350_, v___x_352_);
v___x_363_ = l_Lean_Syntax_node2(v___x_354_, v___x_355_, v___x_360_, v___x_362_);
v___x_364_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_364_, 0, v___x_363_);
lean_ctor_set(v___x_364_, 1, v_a_341_);
return v___x_364_;
}
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c3_x3d____1___boxed(lean_object* v_x_365_, lean_object* v_a_366_, lean_object* v_a_367_){
_start:
{
lean_object* v_res_368_; 
v_res_368_ = lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c3_x3d____1(v_x_365_, v_a_366_, v_a_367_);
lean_dec_ref(v_a_366_);
return v_res_368_;
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______unexpand__Paco__Le3__1(lean_object* v_x_369_, lean_object* v_a_370_, lean_object* v_a_371_){
_start:
{
lean_object* v___x_372_; uint8_t v___x_373_; 
v___x_372_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__4));
lean_inc(v_x_369_);
v___x_373_ = l_Lean_Syntax_isOfKind(v_x_369_, v___x_372_);
if (v___x_373_ == 0)
{
lean_object* v___x_374_; lean_object* v___x_375_; 
lean_dec(v_x_369_);
v___x_374_ = lean_box(0);
v___x_375_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_375_, 0, v___x_374_);
lean_ctor_set(v___x_375_, 1, v_a_371_);
return v___x_375_;
}
else
{
lean_object* v___x_376_; lean_object* v___x_377_; lean_object* v___x_378_; uint8_t v___x_379_; 
v___x_376_ = lean_unsigned_to_nat(0u);
v___x_377_ = l_Lean_Syntax_getArg(v_x_369_, v___x_376_);
v___x_378_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Notation______unexpand__Paco__Le0__1___closed__1));
lean_inc(v___x_377_);
v___x_379_ = l_Lean_Syntax_isOfKind(v___x_377_, v___x_378_);
if (v___x_379_ == 0)
{
lean_object* v___x_380_; lean_object* v___x_381_; 
lean_dec(v___x_377_);
lean_dec(v_x_369_);
v___x_380_ = lean_box(0);
v___x_381_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_381_, 0, v___x_380_);
lean_ctor_set(v___x_381_, 1, v_a_371_);
return v___x_381_;
}
else
{
lean_object* v___x_382_; lean_object* v___x_383_; lean_object* v___x_384_; uint8_t v___x_385_; 
v___x_382_ = lean_unsigned_to_nat(1u);
v___x_383_ = l_Lean_Syntax_getArg(v_x_369_, v___x_382_);
lean_dec(v_x_369_);
v___x_384_ = lean_unsigned_to_nat(2u);
lean_inc(v___x_383_);
v___x_385_ = l_Lean_Syntax_matchesNull(v___x_383_, v___x_384_);
if (v___x_385_ == 0)
{
lean_object* v___x_386_; lean_object* v___x_387_; 
lean_dec(v___x_383_);
lean_dec(v___x_377_);
v___x_386_ = lean_box(0);
v___x_387_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_387_, 0, v___x_386_);
lean_ctor_set(v___x_387_, 1, v_a_371_);
return v___x_387_;
}
else
{
lean_object* v___x_388_; lean_object* v___x_389_; lean_object* v_ref_390_; uint8_t v___x_391_; lean_object* v___x_392_; lean_object* v___x_393_; lean_object* v___x_394_; lean_object* v___x_395_; lean_object* v___x_396_; lean_object* v___x_397_; 
v___x_388_ = l_Lean_Syntax_getArg(v___x_383_, v___x_376_);
v___x_389_ = l_Lean_Syntax_getArg(v___x_383_, v___x_382_);
lean_dec(v___x_383_);
v_ref_390_ = l_Lean_replaceRef(v___x_377_, v_a_370_);
lean_dec(v___x_377_);
v___x_391_ = 0;
v___x_392_ = l_Lean_SourceInfo_fromRef(v_ref_390_, v___x_391_);
lean_dec(v_ref_390_);
v___x_393_ = ((lean_object*)(lp_paco_Paco_term___x3c3_x3d___00__closed__1));
v___x_394_ = ((lean_object*)(lp_paco_Paco_term___x3c3_x3d___00__closed__2));
lean_inc(v___x_392_);
v___x_395_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_395_, 0, v___x_392_);
lean_ctor_set(v___x_395_, 1, v___x_394_);
v___x_396_ = l_Lean_Syntax_node3(v___x_392_, v___x_393_, v___x_388_, v___x_395_, v___x_389_);
v___x_397_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_397_, 0, v___x_396_);
lean_ctor_set(v___x_397_, 1, v_a_371_);
return v___x_397_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______unexpand__Paco__Le3__1___boxed(lean_object* v_x_398_, lean_object* v_a_399_, lean_object* v_a_400_){
_start:
{
lean_object* v_res_401_; 
v_res_401_ = lp_paco_Paco___aux__Paco__Notation______unexpand__Paco__Le3__1(v_x_398_, v_a_399_, v_a_400_);
lean_dec(v_a_399_);
return v_res_401_;
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d_x3d____1(lean_object* v_x_419_, lean_object* v_a_420_, lean_object* v_a_421_){
_start:
{
lean_object* v___x_422_; uint8_t v___x_423_; 
v___x_422_ = ((lean_object*)(lp_paco_Paco_term___x3c0_x3d_x3d___00__closed__1));
lean_inc(v_x_419_);
v___x_423_ = l_Lean_Syntax_isOfKind(v_x_419_, v___x_422_);
if (v___x_423_ == 0)
{
lean_object* v___x_424_; lean_object* v___x_425_; 
lean_dec(v_x_419_);
v___x_424_ = lean_box(1);
v___x_425_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_425_, 0, v___x_424_);
lean_ctor_set(v___x_425_, 1, v_a_421_);
return v___x_425_;
}
else
{
lean_object* v_quotContext_426_; lean_object* v_currMacroScope_427_; lean_object* v_ref_428_; lean_object* v___x_429_; lean_object* v___x_430_; lean_object* v___x_431_; lean_object* v___x_432_; uint8_t v___x_433_; lean_object* v___x_434_; lean_object* v___x_435_; lean_object* v___x_436_; lean_object* v___x_437_; lean_object* v___x_438_; lean_object* v___x_439_; lean_object* v___x_440_; lean_object* v___x_441_; lean_object* v___x_442_; lean_object* v___x_443_; lean_object* v___x_444_; 
v_quotContext_426_ = lean_ctor_get(v_a_420_, 1);
v_currMacroScope_427_ = lean_ctor_get(v_a_420_, 2);
v_ref_428_ = lean_ctor_get(v_a_420_, 5);
v___x_429_ = lean_unsigned_to_nat(0u);
v___x_430_ = l_Lean_Syntax_getArg(v_x_419_, v___x_429_);
v___x_431_ = lean_unsigned_to_nat(2u);
v___x_432_ = l_Lean_Syntax_getArg(v_x_419_, v___x_431_);
lean_dec(v_x_419_);
v___x_433_ = 0;
v___x_434_ = l_Lean_SourceInfo_fromRef(v_ref_428_, v___x_433_);
v___x_435_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__4));
v___x_436_ = lean_obj_once(&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__6, &lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__6_once, _init_lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__6);
v___x_437_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__7));
lean_inc(v_currMacroScope_427_);
lean_inc(v_quotContext_426_);
v___x_438_ = l_Lean_addMacroScope(v_quotContext_426_, v___x_437_, v_currMacroScope_427_);
v___x_439_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__10));
lean_inc_n(v___x_434_, 2);
v___x_440_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_440_, 0, v___x_434_);
lean_ctor_set(v___x_440_, 1, v___x_436_);
lean_ctor_set(v___x_440_, 2, v___x_438_);
lean_ctor_set(v___x_440_, 3, v___x_439_);
v___x_441_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__12));
v___x_442_ = l_Lean_Syntax_node2(v___x_434_, v___x_441_, v___x_430_, v___x_432_);
v___x_443_ = l_Lean_Syntax_node2(v___x_434_, v___x_435_, v___x_440_, v___x_442_);
v___x_444_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_444_, 0, v___x_443_);
lean_ctor_set(v___x_444_, 1, v_a_421_);
return v___x_444_;
}
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d_x3d____1___boxed(lean_object* v_x_445_, lean_object* v_a_446_, lean_object* v_a_447_){
_start:
{
lean_object* v_res_448_; 
v_res_448_ = lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d_x3d____1(v_x_445_, v_a_446_, v_a_447_);
lean_dec_ref(v_a_446_);
return v_res_448_;
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______unexpand__Paco__Le0__2(lean_object* v_x_449_, lean_object* v_a_450_, lean_object* v_a_451_){
_start:
{
lean_object* v___x_452_; uint8_t v___x_453_; 
v___x_452_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__4));
lean_inc(v_x_449_);
v___x_453_ = l_Lean_Syntax_isOfKind(v_x_449_, v___x_452_);
if (v___x_453_ == 0)
{
lean_object* v___x_454_; lean_object* v___x_455_; 
lean_dec(v_x_449_);
v___x_454_ = lean_box(0);
v___x_455_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_455_, 0, v___x_454_);
lean_ctor_set(v___x_455_, 1, v_a_451_);
return v___x_455_;
}
else
{
lean_object* v___x_456_; lean_object* v___x_457_; lean_object* v___x_458_; uint8_t v___x_459_; 
v___x_456_ = lean_unsigned_to_nat(0u);
v___x_457_ = l_Lean_Syntax_getArg(v_x_449_, v___x_456_);
v___x_458_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Notation______unexpand__Paco__Le0__1___closed__1));
lean_inc(v___x_457_);
v___x_459_ = l_Lean_Syntax_isOfKind(v___x_457_, v___x_458_);
if (v___x_459_ == 0)
{
lean_object* v___x_460_; lean_object* v___x_461_; 
lean_dec(v___x_457_);
lean_dec(v_x_449_);
v___x_460_ = lean_box(0);
v___x_461_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_461_, 0, v___x_460_);
lean_ctor_set(v___x_461_, 1, v_a_451_);
return v___x_461_;
}
else
{
lean_object* v___x_462_; lean_object* v___x_463_; lean_object* v___x_464_; uint8_t v___x_465_; 
v___x_462_ = lean_unsigned_to_nat(1u);
v___x_463_ = l_Lean_Syntax_getArg(v_x_449_, v___x_462_);
lean_dec(v_x_449_);
v___x_464_ = lean_unsigned_to_nat(2u);
lean_inc(v___x_463_);
v___x_465_ = l_Lean_Syntax_matchesNull(v___x_463_, v___x_464_);
if (v___x_465_ == 0)
{
lean_object* v___x_466_; lean_object* v___x_467_; 
lean_dec(v___x_463_);
lean_dec(v___x_457_);
v___x_466_ = lean_box(0);
v___x_467_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_467_, 0, v___x_466_);
lean_ctor_set(v___x_467_, 1, v_a_451_);
return v___x_467_;
}
else
{
lean_object* v___x_468_; lean_object* v___x_469_; lean_object* v_ref_470_; uint8_t v___x_471_; lean_object* v___x_472_; lean_object* v___x_473_; lean_object* v___x_474_; lean_object* v___x_475_; lean_object* v___x_476_; lean_object* v___x_477_; 
v___x_468_ = l_Lean_Syntax_getArg(v___x_463_, v___x_456_);
v___x_469_ = l_Lean_Syntax_getArg(v___x_463_, v___x_462_);
lean_dec(v___x_463_);
v_ref_470_ = l_Lean_replaceRef(v___x_457_, v_a_450_);
lean_dec(v___x_457_);
v___x_471_ = 0;
v___x_472_ = l_Lean_SourceInfo_fromRef(v_ref_470_, v___x_471_);
lean_dec(v_ref_470_);
v___x_473_ = ((lean_object*)(lp_paco_Paco_term___x3c0_x3d_x3d___00__closed__1));
v___x_474_ = ((lean_object*)(lp_paco_Paco_term___x3c0_x3d_x3d___00__closed__2));
lean_inc(v___x_472_);
v___x_475_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_475_, 0, v___x_472_);
lean_ctor_set(v___x_475_, 1, v___x_474_);
v___x_476_ = l_Lean_Syntax_node3(v___x_472_, v___x_473_, v___x_468_, v___x_475_, v___x_469_);
v___x_477_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_477_, 0, v___x_476_);
lean_ctor_set(v___x_477_, 1, v_a_451_);
return v___x_477_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______unexpand__Paco__Le0__2___boxed(lean_object* v_x_478_, lean_object* v_a_479_, lean_object* v_a_480_){
_start:
{
lean_object* v_res_481_; 
v_res_481_ = lp_paco_Paco___aux__Paco__Notation______unexpand__Paco__Le0__2(v_x_478_, v_a_479_, v_a_480_);
lean_dec(v_a_479_);
return v_res_481_;
}
}
static lean_object* _init_lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c1_x3d_x3d____1___closed__1(void){
_start:
{
lean_object* v___x_500_; lean_object* v___x_501_; 
v___x_500_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c1_x3d_x3d____1___closed__0));
v___x_501_ = l_String_toRawSubstring_x27(v___x_500_);
return v___x_501_;
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c1_x3d_x3d____1(lean_object* v_x_513_, lean_object* v_a_514_, lean_object* v_a_515_){
_start:
{
lean_object* v___x_516_; uint8_t v___x_517_; 
v___x_516_ = ((lean_object*)(lp_paco_Paco_term___x3c1_x3d_x3d___00__closed__1));
lean_inc(v_x_513_);
v___x_517_ = l_Lean_Syntax_isOfKind(v_x_513_, v___x_516_);
if (v___x_517_ == 0)
{
lean_object* v___x_518_; lean_object* v___x_519_; 
lean_dec(v_x_513_);
v___x_518_ = lean_box(1);
v___x_519_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_519_, 0, v___x_518_);
lean_ctor_set(v___x_519_, 1, v_a_515_);
return v___x_519_;
}
else
{
lean_object* v_quotContext_520_; lean_object* v_currMacroScope_521_; lean_object* v_ref_522_; lean_object* v___x_523_; lean_object* v___x_524_; lean_object* v___x_525_; lean_object* v___x_526_; uint8_t v___x_527_; lean_object* v___x_528_; lean_object* v___x_529_; lean_object* v___x_530_; lean_object* v___x_531_; lean_object* v___x_532_; lean_object* v___x_533_; lean_object* v___x_534_; lean_object* v___x_535_; lean_object* v___x_536_; lean_object* v___x_537_; lean_object* v___x_538_; 
v_quotContext_520_ = lean_ctor_get(v_a_514_, 1);
v_currMacroScope_521_ = lean_ctor_get(v_a_514_, 2);
v_ref_522_ = lean_ctor_get(v_a_514_, 5);
v___x_523_ = lean_unsigned_to_nat(0u);
v___x_524_ = l_Lean_Syntax_getArg(v_x_513_, v___x_523_);
v___x_525_ = lean_unsigned_to_nat(2u);
v___x_526_ = l_Lean_Syntax_getArg(v_x_513_, v___x_525_);
lean_dec(v_x_513_);
v___x_527_ = 0;
v___x_528_ = l_Lean_SourceInfo_fromRef(v_ref_522_, v___x_527_);
v___x_529_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__4));
v___x_530_ = lean_obj_once(&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c1_x3d_x3d____1___closed__1, &lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c1_x3d_x3d____1___closed__1_once, _init_lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c1_x3d_x3d____1___closed__1);
v___x_531_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c1_x3d_x3d____1___closed__2));
lean_inc(v_currMacroScope_521_);
lean_inc(v_quotContext_520_);
v___x_532_ = l_Lean_addMacroScope(v_quotContext_520_, v___x_531_, v_currMacroScope_521_);
v___x_533_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c1_x3d_x3d____1___closed__5));
lean_inc_n(v___x_528_, 2);
v___x_534_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_534_, 0, v___x_528_);
lean_ctor_set(v___x_534_, 1, v___x_530_);
lean_ctor_set(v___x_534_, 2, v___x_532_);
lean_ctor_set(v___x_534_, 3, v___x_533_);
v___x_535_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__12));
v___x_536_ = l_Lean_Syntax_node2(v___x_528_, v___x_535_, v___x_524_, v___x_526_);
v___x_537_ = l_Lean_Syntax_node2(v___x_528_, v___x_529_, v___x_534_, v___x_536_);
v___x_538_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_538_, 0, v___x_537_);
lean_ctor_set(v___x_538_, 1, v_a_515_);
return v___x_538_;
}
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c1_x3d_x3d____1___boxed(lean_object* v_x_539_, lean_object* v_a_540_, lean_object* v_a_541_){
_start:
{
lean_object* v_res_542_; 
v_res_542_ = lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c1_x3d_x3d____1(v_x_539_, v_a_540_, v_a_541_);
lean_dec_ref(v_a_540_);
return v_res_542_;
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______unexpand__Paco__Eq1__1(lean_object* v_x_543_, lean_object* v_a_544_, lean_object* v_a_545_){
_start:
{
lean_object* v___x_546_; uint8_t v___x_547_; 
v___x_546_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__4));
lean_inc(v_x_543_);
v___x_547_ = l_Lean_Syntax_isOfKind(v_x_543_, v___x_546_);
if (v___x_547_ == 0)
{
lean_object* v___x_548_; lean_object* v___x_549_; 
lean_dec(v_x_543_);
v___x_548_ = lean_box(0);
v___x_549_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_549_, 0, v___x_548_);
lean_ctor_set(v___x_549_, 1, v_a_545_);
return v___x_549_;
}
else
{
lean_object* v___x_550_; lean_object* v___x_551_; lean_object* v___x_552_; uint8_t v___x_553_; 
v___x_550_ = lean_unsigned_to_nat(0u);
v___x_551_ = l_Lean_Syntax_getArg(v_x_543_, v___x_550_);
v___x_552_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Notation______unexpand__Paco__Le0__1___closed__1));
lean_inc(v___x_551_);
v___x_553_ = l_Lean_Syntax_isOfKind(v___x_551_, v___x_552_);
if (v___x_553_ == 0)
{
lean_object* v___x_554_; lean_object* v___x_555_; 
lean_dec(v___x_551_);
lean_dec(v_x_543_);
v___x_554_ = lean_box(0);
v___x_555_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_555_, 0, v___x_554_);
lean_ctor_set(v___x_555_, 1, v_a_545_);
return v___x_555_;
}
else
{
lean_object* v___x_556_; lean_object* v___x_557_; lean_object* v___x_558_; uint8_t v___x_559_; 
v___x_556_ = lean_unsigned_to_nat(1u);
v___x_557_ = l_Lean_Syntax_getArg(v_x_543_, v___x_556_);
lean_dec(v_x_543_);
v___x_558_ = lean_unsigned_to_nat(2u);
lean_inc(v___x_557_);
v___x_559_ = l_Lean_Syntax_matchesNull(v___x_557_, v___x_558_);
if (v___x_559_ == 0)
{
lean_object* v___x_560_; lean_object* v___x_561_; 
lean_dec(v___x_557_);
lean_dec(v___x_551_);
v___x_560_ = lean_box(0);
v___x_561_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_561_, 0, v___x_560_);
lean_ctor_set(v___x_561_, 1, v_a_545_);
return v___x_561_;
}
else
{
lean_object* v___x_562_; lean_object* v___x_563_; lean_object* v_ref_564_; uint8_t v___x_565_; lean_object* v___x_566_; lean_object* v___x_567_; lean_object* v___x_568_; lean_object* v___x_569_; lean_object* v___x_570_; lean_object* v___x_571_; 
v___x_562_ = l_Lean_Syntax_getArg(v___x_557_, v___x_550_);
v___x_563_ = l_Lean_Syntax_getArg(v___x_557_, v___x_556_);
lean_dec(v___x_557_);
v_ref_564_ = l_Lean_replaceRef(v___x_551_, v_a_544_);
lean_dec(v___x_551_);
v___x_565_ = 0;
v___x_566_ = l_Lean_SourceInfo_fromRef(v_ref_564_, v___x_565_);
lean_dec(v_ref_564_);
v___x_567_ = ((lean_object*)(lp_paco_Paco_term___x3c1_x3d_x3d___00__closed__1));
v___x_568_ = ((lean_object*)(lp_paco_Paco_term___x3c1_x3d_x3d___00__closed__2));
lean_inc(v___x_566_);
v___x_569_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_569_, 0, v___x_566_);
lean_ctor_set(v___x_569_, 1, v___x_568_);
v___x_570_ = l_Lean_Syntax_node3(v___x_566_, v___x_567_, v___x_562_, v___x_569_, v___x_563_);
v___x_571_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_571_, 0, v___x_570_);
lean_ctor_set(v___x_571_, 1, v_a_545_);
return v___x_571_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______unexpand__Paco__Eq1__1___boxed(lean_object* v_x_572_, lean_object* v_a_573_, lean_object* v_a_574_){
_start:
{
lean_object* v_res_575_; 
v_res_575_ = lp_paco_Paco___aux__Paco__Notation______unexpand__Paco__Eq1__1(v_x_572_, v_a_573_, v_a_574_);
lean_dec(v_a_573_);
return v_res_575_;
}
}
static lean_object* _init_lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c2_x3d_x3d____1___closed__1(void){
_start:
{
lean_object* v___x_594_; lean_object* v___x_595_; 
v___x_594_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c2_x3d_x3d____1___closed__0));
v___x_595_ = l_String_toRawSubstring_x27(v___x_594_);
return v___x_595_;
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c2_x3d_x3d____1(lean_object* v_x_607_, lean_object* v_a_608_, lean_object* v_a_609_){
_start:
{
lean_object* v___x_610_; uint8_t v___x_611_; 
v___x_610_ = ((lean_object*)(lp_paco_Paco_term___x3c2_x3d_x3d___00__closed__1));
lean_inc(v_x_607_);
v___x_611_ = l_Lean_Syntax_isOfKind(v_x_607_, v___x_610_);
if (v___x_611_ == 0)
{
lean_object* v___x_612_; lean_object* v___x_613_; 
lean_dec(v_x_607_);
v___x_612_ = lean_box(1);
v___x_613_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_613_, 0, v___x_612_);
lean_ctor_set(v___x_613_, 1, v_a_609_);
return v___x_613_;
}
else
{
lean_object* v_quotContext_614_; lean_object* v_currMacroScope_615_; lean_object* v_ref_616_; lean_object* v___x_617_; lean_object* v___x_618_; lean_object* v___x_619_; lean_object* v___x_620_; uint8_t v___x_621_; lean_object* v___x_622_; lean_object* v___x_623_; lean_object* v___x_624_; lean_object* v___x_625_; lean_object* v___x_626_; lean_object* v___x_627_; lean_object* v___x_628_; lean_object* v___x_629_; lean_object* v___x_630_; lean_object* v___x_631_; lean_object* v___x_632_; 
v_quotContext_614_ = lean_ctor_get(v_a_608_, 1);
v_currMacroScope_615_ = lean_ctor_get(v_a_608_, 2);
v_ref_616_ = lean_ctor_get(v_a_608_, 5);
v___x_617_ = lean_unsigned_to_nat(0u);
v___x_618_ = l_Lean_Syntax_getArg(v_x_607_, v___x_617_);
v___x_619_ = lean_unsigned_to_nat(2u);
v___x_620_ = l_Lean_Syntax_getArg(v_x_607_, v___x_619_);
lean_dec(v_x_607_);
v___x_621_ = 0;
v___x_622_ = l_Lean_SourceInfo_fromRef(v_ref_616_, v___x_621_);
v___x_623_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__4));
v___x_624_ = lean_obj_once(&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c2_x3d_x3d____1___closed__1, &lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c2_x3d_x3d____1___closed__1_once, _init_lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c2_x3d_x3d____1___closed__1);
v___x_625_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c2_x3d_x3d____1___closed__2));
lean_inc(v_currMacroScope_615_);
lean_inc(v_quotContext_614_);
v___x_626_ = l_Lean_addMacroScope(v_quotContext_614_, v___x_625_, v_currMacroScope_615_);
v___x_627_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c2_x3d_x3d____1___closed__5));
lean_inc_n(v___x_622_, 2);
v___x_628_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_628_, 0, v___x_622_);
lean_ctor_set(v___x_628_, 1, v___x_624_);
lean_ctor_set(v___x_628_, 2, v___x_626_);
lean_ctor_set(v___x_628_, 3, v___x_627_);
v___x_629_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__12));
v___x_630_ = l_Lean_Syntax_node2(v___x_622_, v___x_629_, v___x_618_, v___x_620_);
v___x_631_ = l_Lean_Syntax_node2(v___x_622_, v___x_623_, v___x_628_, v___x_630_);
v___x_632_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_632_, 0, v___x_631_);
lean_ctor_set(v___x_632_, 1, v_a_609_);
return v___x_632_;
}
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c2_x3d_x3d____1___boxed(lean_object* v_x_633_, lean_object* v_a_634_, lean_object* v_a_635_){
_start:
{
lean_object* v_res_636_; 
v_res_636_ = lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c2_x3d_x3d____1(v_x_633_, v_a_634_, v_a_635_);
lean_dec_ref(v_a_634_);
return v_res_636_;
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______unexpand__Paco__Eq2__1(lean_object* v_x_637_, lean_object* v_a_638_, lean_object* v_a_639_){
_start:
{
lean_object* v___x_640_; uint8_t v___x_641_; 
v___x_640_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__4));
lean_inc(v_x_637_);
v___x_641_ = l_Lean_Syntax_isOfKind(v_x_637_, v___x_640_);
if (v___x_641_ == 0)
{
lean_object* v___x_642_; lean_object* v___x_643_; 
lean_dec(v_x_637_);
v___x_642_ = lean_box(0);
v___x_643_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_643_, 0, v___x_642_);
lean_ctor_set(v___x_643_, 1, v_a_639_);
return v___x_643_;
}
else
{
lean_object* v___x_644_; lean_object* v___x_645_; lean_object* v___x_646_; uint8_t v___x_647_; 
v___x_644_ = lean_unsigned_to_nat(0u);
v___x_645_ = l_Lean_Syntax_getArg(v_x_637_, v___x_644_);
v___x_646_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Notation______unexpand__Paco__Le0__1___closed__1));
lean_inc(v___x_645_);
v___x_647_ = l_Lean_Syntax_isOfKind(v___x_645_, v___x_646_);
if (v___x_647_ == 0)
{
lean_object* v___x_648_; lean_object* v___x_649_; 
lean_dec(v___x_645_);
lean_dec(v_x_637_);
v___x_648_ = lean_box(0);
v___x_649_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_649_, 0, v___x_648_);
lean_ctor_set(v___x_649_, 1, v_a_639_);
return v___x_649_;
}
else
{
lean_object* v___x_650_; lean_object* v___x_651_; lean_object* v___x_652_; uint8_t v___x_653_; 
v___x_650_ = lean_unsigned_to_nat(1u);
v___x_651_ = l_Lean_Syntax_getArg(v_x_637_, v___x_650_);
lean_dec(v_x_637_);
v___x_652_ = lean_unsigned_to_nat(2u);
lean_inc(v___x_651_);
v___x_653_ = l_Lean_Syntax_matchesNull(v___x_651_, v___x_652_);
if (v___x_653_ == 0)
{
lean_object* v___x_654_; lean_object* v___x_655_; 
lean_dec(v___x_651_);
lean_dec(v___x_645_);
v___x_654_ = lean_box(0);
v___x_655_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_655_, 0, v___x_654_);
lean_ctor_set(v___x_655_, 1, v_a_639_);
return v___x_655_;
}
else
{
lean_object* v___x_656_; lean_object* v___x_657_; lean_object* v_ref_658_; uint8_t v___x_659_; lean_object* v___x_660_; lean_object* v___x_661_; lean_object* v___x_662_; lean_object* v___x_663_; lean_object* v___x_664_; lean_object* v___x_665_; 
v___x_656_ = l_Lean_Syntax_getArg(v___x_651_, v___x_644_);
v___x_657_ = l_Lean_Syntax_getArg(v___x_651_, v___x_650_);
lean_dec(v___x_651_);
v_ref_658_ = l_Lean_replaceRef(v___x_645_, v_a_638_);
lean_dec(v___x_645_);
v___x_659_ = 0;
v___x_660_ = l_Lean_SourceInfo_fromRef(v_ref_658_, v___x_659_);
lean_dec(v_ref_658_);
v___x_661_ = ((lean_object*)(lp_paco_Paco_term___x3c2_x3d_x3d___00__closed__1));
v___x_662_ = ((lean_object*)(lp_paco_Paco_term___x3c2_x3d_x3d___00__closed__2));
lean_inc(v___x_660_);
v___x_663_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_663_, 0, v___x_660_);
lean_ctor_set(v___x_663_, 1, v___x_662_);
v___x_664_ = l_Lean_Syntax_node3(v___x_660_, v___x_661_, v___x_656_, v___x_663_, v___x_657_);
v___x_665_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_665_, 0, v___x_664_);
lean_ctor_set(v___x_665_, 1, v_a_639_);
return v___x_665_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______unexpand__Paco__Eq2__1___boxed(lean_object* v_x_666_, lean_object* v_a_667_, lean_object* v_a_668_){
_start:
{
lean_object* v_res_669_; 
v_res_669_ = lp_paco_Paco___aux__Paco__Notation______unexpand__Paco__Eq2__1(v_x_666_, v_a_667_, v_a_668_);
lean_dec(v_a_667_);
return v_res_669_;
}
}
static lean_object* _init_lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2080____1___closed__1(void){
_start:
{
lean_object* v___x_690_; lean_object* v___x_691_; 
v___x_690_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2080____1___closed__0));
v___x_691_ = l_String_toRawSubstring_x27(v___x_690_);
return v___x_691_;
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2080____1(lean_object* v_x_703_, lean_object* v_a_704_, lean_object* v_a_705_){
_start:
{
lean_object* v___x_706_; uint8_t v___x_707_; 
v___x_706_ = ((lean_object*)(lp_paco_Paco_term___u222a_u2080___00__closed__1));
lean_inc(v_x_703_);
v___x_707_ = l_Lean_Syntax_isOfKind(v_x_703_, v___x_706_);
if (v___x_707_ == 0)
{
lean_object* v___x_708_; lean_object* v___x_709_; 
lean_dec(v_x_703_);
v___x_708_ = lean_box(1);
v___x_709_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_709_, 0, v___x_708_);
lean_ctor_set(v___x_709_, 1, v_a_705_);
return v___x_709_;
}
else
{
lean_object* v_quotContext_710_; lean_object* v_currMacroScope_711_; lean_object* v_ref_712_; lean_object* v___x_713_; lean_object* v___x_714_; lean_object* v___x_715_; lean_object* v___x_716_; uint8_t v___x_717_; lean_object* v___x_718_; lean_object* v___x_719_; lean_object* v___x_720_; lean_object* v___x_721_; lean_object* v___x_722_; lean_object* v___x_723_; lean_object* v___x_724_; lean_object* v___x_725_; lean_object* v___x_726_; lean_object* v___x_727_; lean_object* v___x_728_; 
v_quotContext_710_ = lean_ctor_get(v_a_704_, 1);
v_currMacroScope_711_ = lean_ctor_get(v_a_704_, 2);
v_ref_712_ = lean_ctor_get(v_a_704_, 5);
v___x_713_ = lean_unsigned_to_nat(0u);
v___x_714_ = l_Lean_Syntax_getArg(v_x_703_, v___x_713_);
v___x_715_ = lean_unsigned_to_nat(2u);
v___x_716_ = l_Lean_Syntax_getArg(v_x_703_, v___x_715_);
lean_dec(v_x_703_);
v___x_717_ = 0;
v___x_718_ = l_Lean_SourceInfo_fromRef(v_ref_712_, v___x_717_);
v___x_719_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__4));
v___x_720_ = lean_obj_once(&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2080____1___closed__1, &lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2080____1___closed__1_once, _init_lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2080____1___closed__1);
v___x_721_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2080____1___closed__2));
lean_inc(v_currMacroScope_711_);
lean_inc(v_quotContext_710_);
v___x_722_ = l_Lean_addMacroScope(v_quotContext_710_, v___x_721_, v_currMacroScope_711_);
v___x_723_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2080____1___closed__5));
lean_inc_n(v___x_718_, 2);
v___x_724_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_724_, 0, v___x_718_);
lean_ctor_set(v___x_724_, 1, v___x_720_);
lean_ctor_set(v___x_724_, 2, v___x_722_);
lean_ctor_set(v___x_724_, 3, v___x_723_);
v___x_725_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__12));
v___x_726_ = l_Lean_Syntax_node2(v___x_718_, v___x_725_, v___x_714_, v___x_716_);
v___x_727_ = l_Lean_Syntax_node2(v___x_718_, v___x_719_, v___x_724_, v___x_726_);
v___x_728_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_728_, 0, v___x_727_);
lean_ctor_set(v___x_728_, 1, v_a_705_);
return v___x_728_;
}
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2080____1___boxed(lean_object* v_x_729_, lean_object* v_a_730_, lean_object* v_a_731_){
_start:
{
lean_object* v_res_732_; 
v_res_732_ = lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2080____1(v_x_729_, v_a_730_, v_a_731_);
lean_dec_ref(v_a_730_);
return v_res_732_;
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______unexpand__Paco__Union0__1(lean_object* v_x_733_, lean_object* v_a_734_, lean_object* v_a_735_){
_start:
{
lean_object* v___x_736_; uint8_t v___x_737_; 
v___x_736_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__4));
lean_inc(v_x_733_);
v___x_737_ = l_Lean_Syntax_isOfKind(v_x_733_, v___x_736_);
if (v___x_737_ == 0)
{
lean_object* v___x_738_; lean_object* v___x_739_; 
lean_dec(v_x_733_);
v___x_738_ = lean_box(0);
v___x_739_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_739_, 0, v___x_738_);
lean_ctor_set(v___x_739_, 1, v_a_735_);
return v___x_739_;
}
else
{
lean_object* v___x_740_; lean_object* v___x_741_; lean_object* v___x_742_; uint8_t v___x_743_; 
v___x_740_ = lean_unsigned_to_nat(0u);
v___x_741_ = l_Lean_Syntax_getArg(v_x_733_, v___x_740_);
v___x_742_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Notation______unexpand__Paco__Le0__1___closed__1));
lean_inc(v___x_741_);
v___x_743_ = l_Lean_Syntax_isOfKind(v___x_741_, v___x_742_);
if (v___x_743_ == 0)
{
lean_object* v___x_744_; lean_object* v___x_745_; 
lean_dec(v___x_741_);
lean_dec(v_x_733_);
v___x_744_ = lean_box(0);
v___x_745_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_745_, 0, v___x_744_);
lean_ctor_set(v___x_745_, 1, v_a_735_);
return v___x_745_;
}
else
{
lean_object* v___x_746_; lean_object* v___x_747_; lean_object* v___x_748_; uint8_t v___x_749_; 
v___x_746_ = lean_unsigned_to_nat(1u);
v___x_747_ = l_Lean_Syntax_getArg(v_x_733_, v___x_746_);
lean_dec(v_x_733_);
v___x_748_ = lean_unsigned_to_nat(2u);
lean_inc(v___x_747_);
v___x_749_ = l_Lean_Syntax_matchesNull(v___x_747_, v___x_748_);
if (v___x_749_ == 0)
{
lean_object* v___x_750_; lean_object* v___x_751_; 
lean_dec(v___x_747_);
lean_dec(v___x_741_);
v___x_750_ = lean_box(0);
v___x_751_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_751_, 0, v___x_750_);
lean_ctor_set(v___x_751_, 1, v_a_735_);
return v___x_751_;
}
else
{
lean_object* v___x_752_; lean_object* v___x_753_; lean_object* v_ref_754_; uint8_t v___x_755_; lean_object* v___x_756_; lean_object* v___x_757_; lean_object* v___x_758_; lean_object* v___x_759_; lean_object* v___x_760_; lean_object* v___x_761_; 
v___x_752_ = l_Lean_Syntax_getArg(v___x_747_, v___x_740_);
v___x_753_ = l_Lean_Syntax_getArg(v___x_747_, v___x_746_);
lean_dec(v___x_747_);
v_ref_754_ = l_Lean_replaceRef(v___x_741_, v_a_734_);
lean_dec(v___x_741_);
v___x_755_ = 0;
v___x_756_ = l_Lean_SourceInfo_fromRef(v_ref_754_, v___x_755_);
lean_dec(v_ref_754_);
v___x_757_ = ((lean_object*)(lp_paco_Paco_term___u222a_u2080___00__closed__1));
v___x_758_ = ((lean_object*)(lp_paco_Paco_term___u222a_u2080___00__closed__2));
lean_inc(v___x_756_);
v___x_759_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_759_, 0, v___x_756_);
lean_ctor_set(v___x_759_, 1, v___x_758_);
v___x_760_ = l_Lean_Syntax_node3(v___x_756_, v___x_757_, v___x_752_, v___x_759_, v___x_753_);
v___x_761_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_761_, 0, v___x_760_);
lean_ctor_set(v___x_761_, 1, v_a_735_);
return v___x_761_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______unexpand__Paco__Union0__1___boxed(lean_object* v_x_762_, lean_object* v_a_763_, lean_object* v_a_764_){
_start:
{
lean_object* v_res_765_; 
v_res_765_ = lp_paco_Paco___aux__Paco__Notation______unexpand__Paco__Union0__1(v_x_762_, v_a_763_, v_a_764_);
lean_dec(v_a_763_);
return v_res_765_;
}
}
static lean_object* _init_lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2081____1___closed__1(void){
_start:
{
lean_object* v___x_783_; lean_object* v___x_784_; 
v___x_783_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2081____1___closed__0));
v___x_784_ = l_String_toRawSubstring_x27(v___x_783_);
return v___x_784_;
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2081____1(lean_object* v_x_796_, lean_object* v_a_797_, lean_object* v_a_798_){
_start:
{
lean_object* v___x_799_; uint8_t v___x_800_; 
v___x_799_ = ((lean_object*)(lp_paco_Paco_term___u222a_u2081___00__closed__1));
lean_inc(v_x_796_);
v___x_800_ = l_Lean_Syntax_isOfKind(v_x_796_, v___x_799_);
if (v___x_800_ == 0)
{
lean_object* v___x_801_; lean_object* v___x_802_; 
lean_dec(v_x_796_);
v___x_801_ = lean_box(1);
v___x_802_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_802_, 0, v___x_801_);
lean_ctor_set(v___x_802_, 1, v_a_798_);
return v___x_802_;
}
else
{
lean_object* v_quotContext_803_; lean_object* v_currMacroScope_804_; lean_object* v_ref_805_; lean_object* v___x_806_; lean_object* v___x_807_; lean_object* v___x_808_; lean_object* v___x_809_; uint8_t v___x_810_; lean_object* v___x_811_; lean_object* v___x_812_; lean_object* v___x_813_; lean_object* v___x_814_; lean_object* v___x_815_; lean_object* v___x_816_; lean_object* v___x_817_; lean_object* v___x_818_; lean_object* v___x_819_; lean_object* v___x_820_; lean_object* v___x_821_; 
v_quotContext_803_ = lean_ctor_get(v_a_797_, 1);
v_currMacroScope_804_ = lean_ctor_get(v_a_797_, 2);
v_ref_805_ = lean_ctor_get(v_a_797_, 5);
v___x_806_ = lean_unsigned_to_nat(0u);
v___x_807_ = l_Lean_Syntax_getArg(v_x_796_, v___x_806_);
v___x_808_ = lean_unsigned_to_nat(2u);
v___x_809_ = l_Lean_Syntax_getArg(v_x_796_, v___x_808_);
lean_dec(v_x_796_);
v___x_810_ = 0;
v___x_811_ = l_Lean_SourceInfo_fromRef(v_ref_805_, v___x_810_);
v___x_812_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__4));
v___x_813_ = lean_obj_once(&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2081____1___closed__1, &lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2081____1___closed__1_once, _init_lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2081____1___closed__1);
v___x_814_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2081____1___closed__2));
lean_inc(v_currMacroScope_804_);
lean_inc(v_quotContext_803_);
v___x_815_ = l_Lean_addMacroScope(v_quotContext_803_, v___x_814_, v_currMacroScope_804_);
v___x_816_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2081____1___closed__5));
lean_inc_n(v___x_811_, 2);
v___x_817_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_817_, 0, v___x_811_);
lean_ctor_set(v___x_817_, 1, v___x_813_);
lean_ctor_set(v___x_817_, 2, v___x_815_);
lean_ctor_set(v___x_817_, 3, v___x_816_);
v___x_818_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__12));
v___x_819_ = l_Lean_Syntax_node2(v___x_811_, v___x_818_, v___x_807_, v___x_809_);
v___x_820_ = l_Lean_Syntax_node2(v___x_811_, v___x_812_, v___x_817_, v___x_819_);
v___x_821_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_821_, 0, v___x_820_);
lean_ctor_set(v___x_821_, 1, v_a_798_);
return v___x_821_;
}
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2081____1___boxed(lean_object* v_x_822_, lean_object* v_a_823_, lean_object* v_a_824_){
_start:
{
lean_object* v_res_825_; 
v_res_825_ = lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2081____1(v_x_822_, v_a_823_, v_a_824_);
lean_dec_ref(v_a_823_);
return v_res_825_;
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______unexpand__Paco__Union1__1(lean_object* v_x_826_, lean_object* v_a_827_, lean_object* v_a_828_){
_start:
{
lean_object* v___x_829_; uint8_t v___x_830_; 
v___x_829_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__4));
lean_inc(v_x_826_);
v___x_830_ = l_Lean_Syntax_isOfKind(v_x_826_, v___x_829_);
if (v___x_830_ == 0)
{
lean_object* v___x_831_; lean_object* v___x_832_; 
lean_dec(v_x_826_);
v___x_831_ = lean_box(0);
v___x_832_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_832_, 0, v___x_831_);
lean_ctor_set(v___x_832_, 1, v_a_828_);
return v___x_832_;
}
else
{
lean_object* v___x_833_; lean_object* v___x_834_; lean_object* v___x_835_; uint8_t v___x_836_; 
v___x_833_ = lean_unsigned_to_nat(0u);
v___x_834_ = l_Lean_Syntax_getArg(v_x_826_, v___x_833_);
v___x_835_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Notation______unexpand__Paco__Le0__1___closed__1));
lean_inc(v___x_834_);
v___x_836_ = l_Lean_Syntax_isOfKind(v___x_834_, v___x_835_);
if (v___x_836_ == 0)
{
lean_object* v___x_837_; lean_object* v___x_838_; 
lean_dec(v___x_834_);
lean_dec(v_x_826_);
v___x_837_ = lean_box(0);
v___x_838_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_838_, 0, v___x_837_);
lean_ctor_set(v___x_838_, 1, v_a_828_);
return v___x_838_;
}
else
{
lean_object* v___x_839_; lean_object* v___x_840_; lean_object* v___x_841_; uint8_t v___x_842_; 
v___x_839_ = lean_unsigned_to_nat(1u);
v___x_840_ = l_Lean_Syntax_getArg(v_x_826_, v___x_839_);
lean_dec(v_x_826_);
v___x_841_ = lean_unsigned_to_nat(2u);
lean_inc(v___x_840_);
v___x_842_ = l_Lean_Syntax_matchesNull(v___x_840_, v___x_841_);
if (v___x_842_ == 0)
{
lean_object* v___x_843_; lean_object* v___x_844_; 
lean_dec(v___x_840_);
lean_dec(v___x_834_);
v___x_843_ = lean_box(0);
v___x_844_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_844_, 0, v___x_843_);
lean_ctor_set(v___x_844_, 1, v_a_828_);
return v___x_844_;
}
else
{
lean_object* v___x_845_; lean_object* v___x_846_; lean_object* v_ref_847_; uint8_t v___x_848_; lean_object* v___x_849_; lean_object* v___x_850_; lean_object* v___x_851_; lean_object* v___x_852_; lean_object* v___x_853_; lean_object* v___x_854_; 
v___x_845_ = l_Lean_Syntax_getArg(v___x_840_, v___x_833_);
v___x_846_ = l_Lean_Syntax_getArg(v___x_840_, v___x_839_);
lean_dec(v___x_840_);
v_ref_847_ = l_Lean_replaceRef(v___x_834_, v_a_827_);
lean_dec(v___x_834_);
v___x_848_ = 0;
v___x_849_ = l_Lean_SourceInfo_fromRef(v_ref_847_, v___x_848_);
lean_dec(v_ref_847_);
v___x_850_ = ((lean_object*)(lp_paco_Paco_term___u222a_u2081___00__closed__1));
v___x_851_ = ((lean_object*)(lp_paco_Paco_term___u222a_u2081___00__closed__2));
lean_inc(v___x_849_);
v___x_852_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_852_, 0, v___x_849_);
lean_ctor_set(v___x_852_, 1, v___x_851_);
v___x_853_ = l_Lean_Syntax_node3(v___x_849_, v___x_850_, v___x_845_, v___x_852_, v___x_846_);
v___x_854_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_854_, 0, v___x_853_);
lean_ctor_set(v___x_854_, 1, v_a_828_);
return v___x_854_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______unexpand__Paco__Union1__1___boxed(lean_object* v_x_855_, lean_object* v_a_856_, lean_object* v_a_857_){
_start:
{
lean_object* v_res_858_; 
v_res_858_ = lp_paco_Paco___aux__Paco__Notation______unexpand__Paco__Union1__1(v_x_855_, v_a_856_, v_a_857_);
lean_dec(v_a_856_);
return v_res_858_;
}
}
static lean_object* _init_lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2082____1___closed__1(void){
_start:
{
lean_object* v___x_876_; lean_object* v___x_877_; 
v___x_876_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2082____1___closed__0));
v___x_877_ = l_String_toRawSubstring_x27(v___x_876_);
return v___x_877_;
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2082____1(lean_object* v_x_889_, lean_object* v_a_890_, lean_object* v_a_891_){
_start:
{
lean_object* v___x_892_; uint8_t v___x_893_; 
v___x_892_ = ((lean_object*)(lp_paco_Paco_term___u222a_u2082___00__closed__1));
lean_inc(v_x_889_);
v___x_893_ = l_Lean_Syntax_isOfKind(v_x_889_, v___x_892_);
if (v___x_893_ == 0)
{
lean_object* v___x_894_; lean_object* v___x_895_; 
lean_dec(v_x_889_);
v___x_894_ = lean_box(1);
v___x_895_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_895_, 0, v___x_894_);
lean_ctor_set(v___x_895_, 1, v_a_891_);
return v___x_895_;
}
else
{
lean_object* v_quotContext_896_; lean_object* v_currMacroScope_897_; lean_object* v_ref_898_; lean_object* v___x_899_; lean_object* v___x_900_; lean_object* v___x_901_; lean_object* v___x_902_; uint8_t v___x_903_; lean_object* v___x_904_; lean_object* v___x_905_; lean_object* v___x_906_; lean_object* v___x_907_; lean_object* v___x_908_; lean_object* v___x_909_; lean_object* v___x_910_; lean_object* v___x_911_; lean_object* v___x_912_; lean_object* v___x_913_; lean_object* v___x_914_; 
v_quotContext_896_ = lean_ctor_get(v_a_890_, 1);
v_currMacroScope_897_ = lean_ctor_get(v_a_890_, 2);
v_ref_898_ = lean_ctor_get(v_a_890_, 5);
v___x_899_ = lean_unsigned_to_nat(0u);
v___x_900_ = l_Lean_Syntax_getArg(v_x_889_, v___x_899_);
v___x_901_ = lean_unsigned_to_nat(2u);
v___x_902_ = l_Lean_Syntax_getArg(v_x_889_, v___x_901_);
lean_dec(v_x_889_);
v___x_903_ = 0;
v___x_904_ = l_Lean_SourceInfo_fromRef(v_ref_898_, v___x_903_);
v___x_905_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__4));
v___x_906_ = lean_obj_once(&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2082____1___closed__1, &lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2082____1___closed__1_once, _init_lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2082____1___closed__1);
v___x_907_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2082____1___closed__2));
lean_inc(v_currMacroScope_897_);
lean_inc(v_quotContext_896_);
v___x_908_ = l_Lean_addMacroScope(v_quotContext_896_, v___x_907_, v_currMacroScope_897_);
v___x_909_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2082____1___closed__5));
lean_inc_n(v___x_904_, 2);
v___x_910_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_910_, 0, v___x_904_);
lean_ctor_set(v___x_910_, 1, v___x_906_);
lean_ctor_set(v___x_910_, 2, v___x_908_);
lean_ctor_set(v___x_910_, 3, v___x_909_);
v___x_911_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__12));
v___x_912_ = l_Lean_Syntax_node2(v___x_904_, v___x_911_, v___x_900_, v___x_902_);
v___x_913_ = l_Lean_Syntax_node2(v___x_904_, v___x_905_, v___x_910_, v___x_912_);
v___x_914_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_914_, 0, v___x_913_);
lean_ctor_set(v___x_914_, 1, v_a_891_);
return v___x_914_;
}
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2082____1___boxed(lean_object* v_x_915_, lean_object* v_a_916_, lean_object* v_a_917_){
_start:
{
lean_object* v_res_918_; 
v_res_918_ = lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2082____1(v_x_915_, v_a_916_, v_a_917_);
lean_dec_ref(v_a_916_);
return v_res_918_;
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______unexpand__Paco__Union2__1(lean_object* v_x_919_, lean_object* v_a_920_, lean_object* v_a_921_){
_start:
{
lean_object* v___x_922_; uint8_t v___x_923_; 
v___x_922_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__4));
lean_inc(v_x_919_);
v___x_923_ = l_Lean_Syntax_isOfKind(v_x_919_, v___x_922_);
if (v___x_923_ == 0)
{
lean_object* v___x_924_; lean_object* v___x_925_; 
lean_dec(v_x_919_);
v___x_924_ = lean_box(0);
v___x_925_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_925_, 0, v___x_924_);
lean_ctor_set(v___x_925_, 1, v_a_921_);
return v___x_925_;
}
else
{
lean_object* v___x_926_; lean_object* v___x_927_; lean_object* v___x_928_; uint8_t v___x_929_; 
v___x_926_ = lean_unsigned_to_nat(0u);
v___x_927_ = l_Lean_Syntax_getArg(v_x_919_, v___x_926_);
v___x_928_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Notation______unexpand__Paco__Le0__1___closed__1));
lean_inc(v___x_927_);
v___x_929_ = l_Lean_Syntax_isOfKind(v___x_927_, v___x_928_);
if (v___x_929_ == 0)
{
lean_object* v___x_930_; lean_object* v___x_931_; 
lean_dec(v___x_927_);
lean_dec(v_x_919_);
v___x_930_ = lean_box(0);
v___x_931_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_931_, 0, v___x_930_);
lean_ctor_set(v___x_931_, 1, v_a_921_);
return v___x_931_;
}
else
{
lean_object* v___x_932_; lean_object* v___x_933_; lean_object* v___x_934_; uint8_t v___x_935_; 
v___x_932_ = lean_unsigned_to_nat(1u);
v___x_933_ = l_Lean_Syntax_getArg(v_x_919_, v___x_932_);
lean_dec(v_x_919_);
v___x_934_ = lean_unsigned_to_nat(2u);
lean_inc(v___x_933_);
v___x_935_ = l_Lean_Syntax_matchesNull(v___x_933_, v___x_934_);
if (v___x_935_ == 0)
{
lean_object* v___x_936_; lean_object* v___x_937_; 
lean_dec(v___x_933_);
lean_dec(v___x_927_);
v___x_936_ = lean_box(0);
v___x_937_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_937_, 0, v___x_936_);
lean_ctor_set(v___x_937_, 1, v_a_921_);
return v___x_937_;
}
else
{
lean_object* v___x_938_; lean_object* v___x_939_; lean_object* v_ref_940_; uint8_t v___x_941_; lean_object* v___x_942_; lean_object* v___x_943_; lean_object* v___x_944_; lean_object* v___x_945_; lean_object* v___x_946_; lean_object* v___x_947_; 
v___x_938_ = l_Lean_Syntax_getArg(v___x_933_, v___x_926_);
v___x_939_ = l_Lean_Syntax_getArg(v___x_933_, v___x_932_);
lean_dec(v___x_933_);
v_ref_940_ = l_Lean_replaceRef(v___x_927_, v_a_920_);
lean_dec(v___x_927_);
v___x_941_ = 0;
v___x_942_ = l_Lean_SourceInfo_fromRef(v_ref_940_, v___x_941_);
lean_dec(v_ref_940_);
v___x_943_ = ((lean_object*)(lp_paco_Paco_term___u222a_u2082___00__closed__1));
v___x_944_ = ((lean_object*)(lp_paco_Paco_term___u222a_u2082___00__closed__2));
lean_inc(v___x_942_);
v___x_945_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_945_, 0, v___x_942_);
lean_ctor_set(v___x_945_, 1, v___x_944_);
v___x_946_ = l_Lean_Syntax_node3(v___x_942_, v___x_943_, v___x_938_, v___x_945_, v___x_939_);
v___x_947_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_947_, 0, v___x_946_);
lean_ctor_set(v___x_947_, 1, v_a_921_);
return v___x_947_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______unexpand__Paco__Union2__1___boxed(lean_object* v_x_948_, lean_object* v_a_949_, lean_object* v_a_950_){
_start:
{
lean_object* v_res_951_; 
v_res_951_ = lp_paco_Paco___aux__Paco__Notation______unexpand__Paco__Union2__1(v_x_948_, v_a_949_, v_a_950_);
lean_dec(v_a_949_);
return v_res_951_;
}
}
static lean_object* _init_lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2083____1___closed__1(void){
_start:
{
lean_object* v___x_969_; lean_object* v___x_970_; 
v___x_969_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2083____1___closed__0));
v___x_970_ = l_String_toRawSubstring_x27(v___x_969_);
return v___x_970_;
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2083____1(lean_object* v_x_982_, lean_object* v_a_983_, lean_object* v_a_984_){
_start:
{
lean_object* v___x_985_; uint8_t v___x_986_; 
v___x_985_ = ((lean_object*)(lp_paco_Paco_term___u222a_u2083___00__closed__1));
lean_inc(v_x_982_);
v___x_986_ = l_Lean_Syntax_isOfKind(v_x_982_, v___x_985_);
if (v___x_986_ == 0)
{
lean_object* v___x_987_; lean_object* v___x_988_; 
lean_dec(v_x_982_);
v___x_987_ = lean_box(1);
v___x_988_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_988_, 0, v___x_987_);
lean_ctor_set(v___x_988_, 1, v_a_984_);
return v___x_988_;
}
else
{
lean_object* v_quotContext_989_; lean_object* v_currMacroScope_990_; lean_object* v_ref_991_; lean_object* v___x_992_; lean_object* v___x_993_; lean_object* v___x_994_; lean_object* v___x_995_; uint8_t v___x_996_; lean_object* v___x_997_; lean_object* v___x_998_; lean_object* v___x_999_; lean_object* v___x_1000_; lean_object* v___x_1001_; lean_object* v___x_1002_; lean_object* v___x_1003_; lean_object* v___x_1004_; lean_object* v___x_1005_; lean_object* v___x_1006_; lean_object* v___x_1007_; 
v_quotContext_989_ = lean_ctor_get(v_a_983_, 1);
v_currMacroScope_990_ = lean_ctor_get(v_a_983_, 2);
v_ref_991_ = lean_ctor_get(v_a_983_, 5);
v___x_992_ = lean_unsigned_to_nat(0u);
v___x_993_ = l_Lean_Syntax_getArg(v_x_982_, v___x_992_);
v___x_994_ = lean_unsigned_to_nat(2u);
v___x_995_ = l_Lean_Syntax_getArg(v_x_982_, v___x_994_);
lean_dec(v_x_982_);
v___x_996_ = 0;
v___x_997_ = l_Lean_SourceInfo_fromRef(v_ref_991_, v___x_996_);
v___x_998_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__4));
v___x_999_ = lean_obj_once(&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2083____1___closed__1, &lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2083____1___closed__1_once, _init_lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2083____1___closed__1);
v___x_1000_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2083____1___closed__2));
lean_inc(v_currMacroScope_990_);
lean_inc(v_quotContext_989_);
v___x_1001_ = l_Lean_addMacroScope(v_quotContext_989_, v___x_1000_, v_currMacroScope_990_);
v___x_1002_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2083____1___closed__5));
lean_inc_n(v___x_997_, 2);
v___x_1003_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_1003_, 0, v___x_997_);
lean_ctor_set(v___x_1003_, 1, v___x_999_);
lean_ctor_set(v___x_1003_, 2, v___x_1001_);
lean_ctor_set(v___x_1003_, 3, v___x_1002_);
v___x_1004_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__12));
v___x_1005_ = l_Lean_Syntax_node2(v___x_997_, v___x_1004_, v___x_993_, v___x_995_);
v___x_1006_ = l_Lean_Syntax_node2(v___x_997_, v___x_998_, v___x_1003_, v___x_1005_);
v___x_1007_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1007_, 0, v___x_1006_);
lean_ctor_set(v___x_1007_, 1, v_a_984_);
return v___x_1007_;
}
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2083____1___boxed(lean_object* v_x_1008_, lean_object* v_a_1009_, lean_object* v_a_1010_){
_start:
{
lean_object* v_res_1011_; 
v_res_1011_ = lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u222a_u2083____1(v_x_1008_, v_a_1009_, v_a_1010_);
lean_dec_ref(v_a_1009_);
return v_res_1011_;
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______unexpand__Paco__Union3__1(lean_object* v_x_1012_, lean_object* v_a_1013_, lean_object* v_a_1014_){
_start:
{
lean_object* v___x_1015_; uint8_t v___x_1016_; 
v___x_1015_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__4));
lean_inc(v_x_1012_);
v___x_1016_ = l_Lean_Syntax_isOfKind(v_x_1012_, v___x_1015_);
if (v___x_1016_ == 0)
{
lean_object* v___x_1017_; lean_object* v___x_1018_; 
lean_dec(v_x_1012_);
v___x_1017_ = lean_box(0);
v___x_1018_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1018_, 0, v___x_1017_);
lean_ctor_set(v___x_1018_, 1, v_a_1014_);
return v___x_1018_;
}
else
{
lean_object* v___x_1019_; lean_object* v___x_1020_; lean_object* v___x_1021_; uint8_t v___x_1022_; 
v___x_1019_ = lean_unsigned_to_nat(0u);
v___x_1020_ = l_Lean_Syntax_getArg(v_x_1012_, v___x_1019_);
v___x_1021_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Notation______unexpand__Paco__Le0__1___closed__1));
lean_inc(v___x_1020_);
v___x_1022_ = l_Lean_Syntax_isOfKind(v___x_1020_, v___x_1021_);
if (v___x_1022_ == 0)
{
lean_object* v___x_1023_; lean_object* v___x_1024_; 
lean_dec(v___x_1020_);
lean_dec(v_x_1012_);
v___x_1023_ = lean_box(0);
v___x_1024_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1024_, 0, v___x_1023_);
lean_ctor_set(v___x_1024_, 1, v_a_1014_);
return v___x_1024_;
}
else
{
lean_object* v___x_1025_; lean_object* v___x_1026_; lean_object* v___x_1027_; uint8_t v___x_1028_; 
v___x_1025_ = lean_unsigned_to_nat(1u);
v___x_1026_ = l_Lean_Syntax_getArg(v_x_1012_, v___x_1025_);
lean_dec(v_x_1012_);
v___x_1027_ = lean_unsigned_to_nat(2u);
lean_inc(v___x_1026_);
v___x_1028_ = l_Lean_Syntax_matchesNull(v___x_1026_, v___x_1027_);
if (v___x_1028_ == 0)
{
lean_object* v___x_1029_; lean_object* v___x_1030_; 
lean_dec(v___x_1026_);
lean_dec(v___x_1020_);
v___x_1029_ = lean_box(0);
v___x_1030_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1030_, 0, v___x_1029_);
lean_ctor_set(v___x_1030_, 1, v_a_1014_);
return v___x_1030_;
}
else
{
lean_object* v___x_1031_; lean_object* v___x_1032_; lean_object* v_ref_1033_; uint8_t v___x_1034_; lean_object* v___x_1035_; lean_object* v___x_1036_; lean_object* v___x_1037_; lean_object* v___x_1038_; lean_object* v___x_1039_; lean_object* v___x_1040_; 
v___x_1031_ = l_Lean_Syntax_getArg(v___x_1026_, v___x_1019_);
v___x_1032_ = l_Lean_Syntax_getArg(v___x_1026_, v___x_1025_);
lean_dec(v___x_1026_);
v_ref_1033_ = l_Lean_replaceRef(v___x_1020_, v_a_1013_);
lean_dec(v___x_1020_);
v___x_1034_ = 0;
v___x_1035_ = l_Lean_SourceInfo_fromRef(v_ref_1033_, v___x_1034_);
lean_dec(v_ref_1033_);
v___x_1036_ = ((lean_object*)(lp_paco_Paco_term___u222a_u2083___00__closed__1));
v___x_1037_ = ((lean_object*)(lp_paco_Paco_term___u222a_u2083___00__closed__2));
lean_inc(v___x_1035_);
v___x_1038_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1038_, 0, v___x_1035_);
lean_ctor_set(v___x_1038_, 1, v___x_1037_);
v___x_1039_ = l_Lean_Syntax_node3(v___x_1035_, v___x_1036_, v___x_1031_, v___x_1038_, v___x_1032_);
v___x_1040_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1040_, 0, v___x_1039_);
lean_ctor_set(v___x_1040_, 1, v_a_1014_);
return v___x_1040_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______unexpand__Paco__Union3__1___boxed(lean_object* v_x_1041_, lean_object* v_a_1042_, lean_object* v_a_1043_){
_start:
{
lean_object* v_res_1044_; 
v_res_1044_ = lp_paco_Paco___aux__Paco__Notation______unexpand__Paco__Union3__1(v_x_1041_, v_a_1042_, v_a_1043_);
lean_dec(v_a_1042_);
return v_res_1044_;
}
}
static lean_object* _init_lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2080____1___closed__1(void){
_start:
{
lean_object* v___x_1065_; lean_object* v___x_1066_; 
v___x_1065_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2080____1___closed__0));
v___x_1066_ = l_String_toRawSubstring_x27(v___x_1065_);
return v___x_1066_;
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2080____1(lean_object* v_x_1078_, lean_object* v_a_1079_, lean_object* v_a_1080_){
_start:
{
lean_object* v___x_1081_; uint8_t v___x_1082_; 
v___x_1081_ = ((lean_object*)(lp_paco_Paco_term___u2229_u2080___00__closed__1));
lean_inc(v_x_1078_);
v___x_1082_ = l_Lean_Syntax_isOfKind(v_x_1078_, v___x_1081_);
if (v___x_1082_ == 0)
{
lean_object* v___x_1083_; lean_object* v___x_1084_; 
lean_dec(v_x_1078_);
v___x_1083_ = lean_box(1);
v___x_1084_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1084_, 0, v___x_1083_);
lean_ctor_set(v___x_1084_, 1, v_a_1080_);
return v___x_1084_;
}
else
{
lean_object* v_quotContext_1085_; lean_object* v_currMacroScope_1086_; lean_object* v_ref_1087_; lean_object* v___x_1088_; lean_object* v___x_1089_; lean_object* v___x_1090_; lean_object* v___x_1091_; uint8_t v___x_1092_; lean_object* v___x_1093_; lean_object* v___x_1094_; lean_object* v___x_1095_; lean_object* v___x_1096_; lean_object* v___x_1097_; lean_object* v___x_1098_; lean_object* v___x_1099_; lean_object* v___x_1100_; lean_object* v___x_1101_; lean_object* v___x_1102_; lean_object* v___x_1103_; 
v_quotContext_1085_ = lean_ctor_get(v_a_1079_, 1);
v_currMacroScope_1086_ = lean_ctor_get(v_a_1079_, 2);
v_ref_1087_ = lean_ctor_get(v_a_1079_, 5);
v___x_1088_ = lean_unsigned_to_nat(0u);
v___x_1089_ = l_Lean_Syntax_getArg(v_x_1078_, v___x_1088_);
v___x_1090_ = lean_unsigned_to_nat(2u);
v___x_1091_ = l_Lean_Syntax_getArg(v_x_1078_, v___x_1090_);
lean_dec(v_x_1078_);
v___x_1092_ = 0;
v___x_1093_ = l_Lean_SourceInfo_fromRef(v_ref_1087_, v___x_1092_);
v___x_1094_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__4));
v___x_1095_ = lean_obj_once(&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2080____1___closed__1, &lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2080____1___closed__1_once, _init_lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2080____1___closed__1);
v___x_1096_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2080____1___closed__2));
lean_inc(v_currMacroScope_1086_);
lean_inc(v_quotContext_1085_);
v___x_1097_ = l_Lean_addMacroScope(v_quotContext_1085_, v___x_1096_, v_currMacroScope_1086_);
v___x_1098_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2080____1___closed__5));
lean_inc_n(v___x_1093_, 2);
v___x_1099_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_1099_, 0, v___x_1093_);
lean_ctor_set(v___x_1099_, 1, v___x_1095_);
lean_ctor_set(v___x_1099_, 2, v___x_1097_);
lean_ctor_set(v___x_1099_, 3, v___x_1098_);
v___x_1100_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__12));
v___x_1101_ = l_Lean_Syntax_node2(v___x_1093_, v___x_1100_, v___x_1089_, v___x_1091_);
v___x_1102_ = l_Lean_Syntax_node2(v___x_1093_, v___x_1094_, v___x_1099_, v___x_1101_);
v___x_1103_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1103_, 0, v___x_1102_);
lean_ctor_set(v___x_1103_, 1, v_a_1080_);
return v___x_1103_;
}
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2080____1___boxed(lean_object* v_x_1104_, lean_object* v_a_1105_, lean_object* v_a_1106_){
_start:
{
lean_object* v_res_1107_; 
v_res_1107_ = lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2080____1(v_x_1104_, v_a_1105_, v_a_1106_);
lean_dec_ref(v_a_1105_);
return v_res_1107_;
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______unexpand__Paco__Inter0__1(lean_object* v_x_1108_, lean_object* v_a_1109_, lean_object* v_a_1110_){
_start:
{
lean_object* v___x_1111_; uint8_t v___x_1112_; 
v___x_1111_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__4));
lean_inc(v_x_1108_);
v___x_1112_ = l_Lean_Syntax_isOfKind(v_x_1108_, v___x_1111_);
if (v___x_1112_ == 0)
{
lean_object* v___x_1113_; lean_object* v___x_1114_; 
lean_dec(v_x_1108_);
v___x_1113_ = lean_box(0);
v___x_1114_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1114_, 0, v___x_1113_);
lean_ctor_set(v___x_1114_, 1, v_a_1110_);
return v___x_1114_;
}
else
{
lean_object* v___x_1115_; lean_object* v___x_1116_; lean_object* v___x_1117_; uint8_t v___x_1118_; 
v___x_1115_ = lean_unsigned_to_nat(0u);
v___x_1116_ = l_Lean_Syntax_getArg(v_x_1108_, v___x_1115_);
v___x_1117_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Notation______unexpand__Paco__Le0__1___closed__1));
lean_inc(v___x_1116_);
v___x_1118_ = l_Lean_Syntax_isOfKind(v___x_1116_, v___x_1117_);
if (v___x_1118_ == 0)
{
lean_object* v___x_1119_; lean_object* v___x_1120_; 
lean_dec(v___x_1116_);
lean_dec(v_x_1108_);
v___x_1119_ = lean_box(0);
v___x_1120_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1120_, 0, v___x_1119_);
lean_ctor_set(v___x_1120_, 1, v_a_1110_);
return v___x_1120_;
}
else
{
lean_object* v___x_1121_; lean_object* v___x_1122_; lean_object* v___x_1123_; uint8_t v___x_1124_; 
v___x_1121_ = lean_unsigned_to_nat(1u);
v___x_1122_ = l_Lean_Syntax_getArg(v_x_1108_, v___x_1121_);
lean_dec(v_x_1108_);
v___x_1123_ = lean_unsigned_to_nat(2u);
lean_inc(v___x_1122_);
v___x_1124_ = l_Lean_Syntax_matchesNull(v___x_1122_, v___x_1123_);
if (v___x_1124_ == 0)
{
lean_object* v___x_1125_; lean_object* v___x_1126_; 
lean_dec(v___x_1122_);
lean_dec(v___x_1116_);
v___x_1125_ = lean_box(0);
v___x_1126_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1126_, 0, v___x_1125_);
lean_ctor_set(v___x_1126_, 1, v_a_1110_);
return v___x_1126_;
}
else
{
lean_object* v___x_1127_; lean_object* v___x_1128_; lean_object* v_ref_1129_; uint8_t v___x_1130_; lean_object* v___x_1131_; lean_object* v___x_1132_; lean_object* v___x_1133_; lean_object* v___x_1134_; lean_object* v___x_1135_; lean_object* v___x_1136_; 
v___x_1127_ = l_Lean_Syntax_getArg(v___x_1122_, v___x_1115_);
v___x_1128_ = l_Lean_Syntax_getArg(v___x_1122_, v___x_1121_);
lean_dec(v___x_1122_);
v_ref_1129_ = l_Lean_replaceRef(v___x_1116_, v_a_1109_);
lean_dec(v___x_1116_);
v___x_1130_ = 0;
v___x_1131_ = l_Lean_SourceInfo_fromRef(v_ref_1129_, v___x_1130_);
lean_dec(v_ref_1129_);
v___x_1132_ = ((lean_object*)(lp_paco_Paco_term___u2229_u2080___00__closed__1));
v___x_1133_ = ((lean_object*)(lp_paco_Paco_term___u2229_u2080___00__closed__2));
lean_inc(v___x_1131_);
v___x_1134_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1134_, 0, v___x_1131_);
lean_ctor_set(v___x_1134_, 1, v___x_1133_);
v___x_1135_ = l_Lean_Syntax_node3(v___x_1131_, v___x_1132_, v___x_1127_, v___x_1134_, v___x_1128_);
v___x_1136_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1136_, 0, v___x_1135_);
lean_ctor_set(v___x_1136_, 1, v_a_1110_);
return v___x_1136_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______unexpand__Paco__Inter0__1___boxed(lean_object* v_x_1137_, lean_object* v_a_1138_, lean_object* v_a_1139_){
_start:
{
lean_object* v_res_1140_; 
v_res_1140_ = lp_paco_Paco___aux__Paco__Notation______unexpand__Paco__Inter0__1(v_x_1137_, v_a_1138_, v_a_1139_);
lean_dec(v_a_1138_);
return v_res_1140_;
}
}
static lean_object* _init_lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2081____1___closed__1(void){
_start:
{
lean_object* v___x_1158_; lean_object* v___x_1159_; 
v___x_1158_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2081____1___closed__0));
v___x_1159_ = l_String_toRawSubstring_x27(v___x_1158_);
return v___x_1159_;
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2081____1(lean_object* v_x_1171_, lean_object* v_a_1172_, lean_object* v_a_1173_){
_start:
{
lean_object* v___x_1174_; uint8_t v___x_1175_; 
v___x_1174_ = ((lean_object*)(lp_paco_Paco_term___u2229_u2081___00__closed__1));
lean_inc(v_x_1171_);
v___x_1175_ = l_Lean_Syntax_isOfKind(v_x_1171_, v___x_1174_);
if (v___x_1175_ == 0)
{
lean_object* v___x_1176_; lean_object* v___x_1177_; 
lean_dec(v_x_1171_);
v___x_1176_ = lean_box(1);
v___x_1177_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1177_, 0, v___x_1176_);
lean_ctor_set(v___x_1177_, 1, v_a_1173_);
return v___x_1177_;
}
else
{
lean_object* v_quotContext_1178_; lean_object* v_currMacroScope_1179_; lean_object* v_ref_1180_; lean_object* v___x_1181_; lean_object* v___x_1182_; lean_object* v___x_1183_; lean_object* v___x_1184_; uint8_t v___x_1185_; lean_object* v___x_1186_; lean_object* v___x_1187_; lean_object* v___x_1188_; lean_object* v___x_1189_; lean_object* v___x_1190_; lean_object* v___x_1191_; lean_object* v___x_1192_; lean_object* v___x_1193_; lean_object* v___x_1194_; lean_object* v___x_1195_; lean_object* v___x_1196_; 
v_quotContext_1178_ = lean_ctor_get(v_a_1172_, 1);
v_currMacroScope_1179_ = lean_ctor_get(v_a_1172_, 2);
v_ref_1180_ = lean_ctor_get(v_a_1172_, 5);
v___x_1181_ = lean_unsigned_to_nat(0u);
v___x_1182_ = l_Lean_Syntax_getArg(v_x_1171_, v___x_1181_);
v___x_1183_ = lean_unsigned_to_nat(2u);
v___x_1184_ = l_Lean_Syntax_getArg(v_x_1171_, v___x_1183_);
lean_dec(v_x_1171_);
v___x_1185_ = 0;
v___x_1186_ = l_Lean_SourceInfo_fromRef(v_ref_1180_, v___x_1185_);
v___x_1187_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__4));
v___x_1188_ = lean_obj_once(&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2081____1___closed__1, &lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2081____1___closed__1_once, _init_lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2081____1___closed__1);
v___x_1189_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2081____1___closed__2));
lean_inc(v_currMacroScope_1179_);
lean_inc(v_quotContext_1178_);
v___x_1190_ = l_Lean_addMacroScope(v_quotContext_1178_, v___x_1189_, v_currMacroScope_1179_);
v___x_1191_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2081____1___closed__5));
lean_inc_n(v___x_1186_, 2);
v___x_1192_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_1192_, 0, v___x_1186_);
lean_ctor_set(v___x_1192_, 1, v___x_1188_);
lean_ctor_set(v___x_1192_, 2, v___x_1190_);
lean_ctor_set(v___x_1192_, 3, v___x_1191_);
v___x_1193_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__12));
v___x_1194_ = l_Lean_Syntax_node2(v___x_1186_, v___x_1193_, v___x_1182_, v___x_1184_);
v___x_1195_ = l_Lean_Syntax_node2(v___x_1186_, v___x_1187_, v___x_1192_, v___x_1194_);
v___x_1196_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1196_, 0, v___x_1195_);
lean_ctor_set(v___x_1196_, 1, v_a_1173_);
return v___x_1196_;
}
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2081____1___boxed(lean_object* v_x_1197_, lean_object* v_a_1198_, lean_object* v_a_1199_){
_start:
{
lean_object* v_res_1200_; 
v_res_1200_ = lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2081____1(v_x_1197_, v_a_1198_, v_a_1199_);
lean_dec_ref(v_a_1198_);
return v_res_1200_;
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______unexpand__Paco__Inter1__1(lean_object* v_x_1201_, lean_object* v_a_1202_, lean_object* v_a_1203_){
_start:
{
lean_object* v___x_1204_; uint8_t v___x_1205_; 
v___x_1204_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__4));
lean_inc(v_x_1201_);
v___x_1205_ = l_Lean_Syntax_isOfKind(v_x_1201_, v___x_1204_);
if (v___x_1205_ == 0)
{
lean_object* v___x_1206_; lean_object* v___x_1207_; 
lean_dec(v_x_1201_);
v___x_1206_ = lean_box(0);
v___x_1207_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1207_, 0, v___x_1206_);
lean_ctor_set(v___x_1207_, 1, v_a_1203_);
return v___x_1207_;
}
else
{
lean_object* v___x_1208_; lean_object* v___x_1209_; lean_object* v___x_1210_; uint8_t v___x_1211_; 
v___x_1208_ = lean_unsigned_to_nat(0u);
v___x_1209_ = l_Lean_Syntax_getArg(v_x_1201_, v___x_1208_);
v___x_1210_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Notation______unexpand__Paco__Le0__1___closed__1));
lean_inc(v___x_1209_);
v___x_1211_ = l_Lean_Syntax_isOfKind(v___x_1209_, v___x_1210_);
if (v___x_1211_ == 0)
{
lean_object* v___x_1212_; lean_object* v___x_1213_; 
lean_dec(v___x_1209_);
lean_dec(v_x_1201_);
v___x_1212_ = lean_box(0);
v___x_1213_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1213_, 0, v___x_1212_);
lean_ctor_set(v___x_1213_, 1, v_a_1203_);
return v___x_1213_;
}
else
{
lean_object* v___x_1214_; lean_object* v___x_1215_; lean_object* v___x_1216_; uint8_t v___x_1217_; 
v___x_1214_ = lean_unsigned_to_nat(1u);
v___x_1215_ = l_Lean_Syntax_getArg(v_x_1201_, v___x_1214_);
lean_dec(v_x_1201_);
v___x_1216_ = lean_unsigned_to_nat(2u);
lean_inc(v___x_1215_);
v___x_1217_ = l_Lean_Syntax_matchesNull(v___x_1215_, v___x_1216_);
if (v___x_1217_ == 0)
{
lean_object* v___x_1218_; lean_object* v___x_1219_; 
lean_dec(v___x_1215_);
lean_dec(v___x_1209_);
v___x_1218_ = lean_box(0);
v___x_1219_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1219_, 0, v___x_1218_);
lean_ctor_set(v___x_1219_, 1, v_a_1203_);
return v___x_1219_;
}
else
{
lean_object* v___x_1220_; lean_object* v___x_1221_; lean_object* v_ref_1222_; uint8_t v___x_1223_; lean_object* v___x_1224_; lean_object* v___x_1225_; lean_object* v___x_1226_; lean_object* v___x_1227_; lean_object* v___x_1228_; lean_object* v___x_1229_; 
v___x_1220_ = l_Lean_Syntax_getArg(v___x_1215_, v___x_1208_);
v___x_1221_ = l_Lean_Syntax_getArg(v___x_1215_, v___x_1214_);
lean_dec(v___x_1215_);
v_ref_1222_ = l_Lean_replaceRef(v___x_1209_, v_a_1202_);
lean_dec(v___x_1209_);
v___x_1223_ = 0;
v___x_1224_ = l_Lean_SourceInfo_fromRef(v_ref_1222_, v___x_1223_);
lean_dec(v_ref_1222_);
v___x_1225_ = ((lean_object*)(lp_paco_Paco_term___u2229_u2081___00__closed__1));
v___x_1226_ = ((lean_object*)(lp_paco_Paco_term___u2229_u2081___00__closed__2));
lean_inc(v___x_1224_);
v___x_1227_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1227_, 0, v___x_1224_);
lean_ctor_set(v___x_1227_, 1, v___x_1226_);
v___x_1228_ = l_Lean_Syntax_node3(v___x_1224_, v___x_1225_, v___x_1220_, v___x_1227_, v___x_1221_);
v___x_1229_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1229_, 0, v___x_1228_);
lean_ctor_set(v___x_1229_, 1, v_a_1203_);
return v___x_1229_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______unexpand__Paco__Inter1__1___boxed(lean_object* v_x_1230_, lean_object* v_a_1231_, lean_object* v_a_1232_){
_start:
{
lean_object* v_res_1233_; 
v_res_1233_ = lp_paco_Paco___aux__Paco__Notation______unexpand__Paco__Inter1__1(v_x_1230_, v_a_1231_, v_a_1232_);
lean_dec(v_a_1231_);
return v_res_1233_;
}
}
static lean_object* _init_lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2082____1___closed__1(void){
_start:
{
lean_object* v___x_1251_; lean_object* v___x_1252_; 
v___x_1251_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2082____1___closed__0));
v___x_1252_ = l_String_toRawSubstring_x27(v___x_1251_);
return v___x_1252_;
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2082____1(lean_object* v_x_1264_, lean_object* v_a_1265_, lean_object* v_a_1266_){
_start:
{
lean_object* v___x_1267_; uint8_t v___x_1268_; 
v___x_1267_ = ((lean_object*)(lp_paco_Paco_term___u2229_u2082___00__closed__1));
lean_inc(v_x_1264_);
v___x_1268_ = l_Lean_Syntax_isOfKind(v_x_1264_, v___x_1267_);
if (v___x_1268_ == 0)
{
lean_object* v___x_1269_; lean_object* v___x_1270_; 
lean_dec(v_x_1264_);
v___x_1269_ = lean_box(1);
v___x_1270_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1270_, 0, v___x_1269_);
lean_ctor_set(v___x_1270_, 1, v_a_1266_);
return v___x_1270_;
}
else
{
lean_object* v_quotContext_1271_; lean_object* v_currMacroScope_1272_; lean_object* v_ref_1273_; lean_object* v___x_1274_; lean_object* v___x_1275_; lean_object* v___x_1276_; lean_object* v___x_1277_; uint8_t v___x_1278_; lean_object* v___x_1279_; lean_object* v___x_1280_; lean_object* v___x_1281_; lean_object* v___x_1282_; lean_object* v___x_1283_; lean_object* v___x_1284_; lean_object* v___x_1285_; lean_object* v___x_1286_; lean_object* v___x_1287_; lean_object* v___x_1288_; lean_object* v___x_1289_; 
v_quotContext_1271_ = lean_ctor_get(v_a_1265_, 1);
v_currMacroScope_1272_ = lean_ctor_get(v_a_1265_, 2);
v_ref_1273_ = lean_ctor_get(v_a_1265_, 5);
v___x_1274_ = lean_unsigned_to_nat(0u);
v___x_1275_ = l_Lean_Syntax_getArg(v_x_1264_, v___x_1274_);
v___x_1276_ = lean_unsigned_to_nat(2u);
v___x_1277_ = l_Lean_Syntax_getArg(v_x_1264_, v___x_1276_);
lean_dec(v_x_1264_);
v___x_1278_ = 0;
v___x_1279_ = l_Lean_SourceInfo_fromRef(v_ref_1273_, v___x_1278_);
v___x_1280_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__4));
v___x_1281_ = lean_obj_once(&lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2082____1___closed__1, &lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2082____1___closed__1_once, _init_lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2082____1___closed__1);
v___x_1282_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2082____1___closed__2));
lean_inc(v_currMacroScope_1272_);
lean_inc(v_quotContext_1271_);
v___x_1283_ = l_Lean_addMacroScope(v_quotContext_1271_, v___x_1282_, v_currMacroScope_1272_);
v___x_1284_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2082____1___closed__5));
lean_inc_n(v___x_1279_, 2);
v___x_1285_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_1285_, 0, v___x_1279_);
lean_ctor_set(v___x_1285_, 1, v___x_1281_);
lean_ctor_set(v___x_1285_, 2, v___x_1283_);
lean_ctor_set(v___x_1285_, 3, v___x_1284_);
v___x_1286_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__12));
v___x_1287_ = l_Lean_Syntax_node2(v___x_1279_, v___x_1286_, v___x_1275_, v___x_1277_);
v___x_1288_ = l_Lean_Syntax_node2(v___x_1279_, v___x_1280_, v___x_1285_, v___x_1287_);
v___x_1289_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1289_, 0, v___x_1288_);
lean_ctor_set(v___x_1289_, 1, v_a_1266_);
return v___x_1289_;
}
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2082____1___boxed(lean_object* v_x_1290_, lean_object* v_a_1291_, lean_object* v_a_1292_){
_start:
{
lean_object* v_res_1293_; 
v_res_1293_ = lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___u2229_u2082____1(v_x_1290_, v_a_1291_, v_a_1292_);
lean_dec_ref(v_a_1291_);
return v_res_1293_;
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______unexpand__Paco__Inter2__1(lean_object* v_x_1294_, lean_object* v_a_1295_, lean_object* v_a_1296_){
_start:
{
lean_object* v___x_1297_; uint8_t v___x_1298_; 
v___x_1297_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Notation______macroRules__Paco__term___x3c0_x3d____1___closed__4));
lean_inc(v_x_1294_);
v___x_1298_ = l_Lean_Syntax_isOfKind(v_x_1294_, v___x_1297_);
if (v___x_1298_ == 0)
{
lean_object* v___x_1299_; lean_object* v___x_1300_; 
lean_dec(v_x_1294_);
v___x_1299_ = lean_box(0);
v___x_1300_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1300_, 0, v___x_1299_);
lean_ctor_set(v___x_1300_, 1, v_a_1296_);
return v___x_1300_;
}
else
{
lean_object* v___x_1301_; lean_object* v___x_1302_; lean_object* v___x_1303_; uint8_t v___x_1304_; 
v___x_1301_ = lean_unsigned_to_nat(0u);
v___x_1302_ = l_Lean_Syntax_getArg(v_x_1294_, v___x_1301_);
v___x_1303_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Notation______unexpand__Paco__Le0__1___closed__1));
lean_inc(v___x_1302_);
v___x_1304_ = l_Lean_Syntax_isOfKind(v___x_1302_, v___x_1303_);
if (v___x_1304_ == 0)
{
lean_object* v___x_1305_; lean_object* v___x_1306_; 
lean_dec(v___x_1302_);
lean_dec(v_x_1294_);
v___x_1305_ = lean_box(0);
v___x_1306_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1306_, 0, v___x_1305_);
lean_ctor_set(v___x_1306_, 1, v_a_1296_);
return v___x_1306_;
}
else
{
lean_object* v___x_1307_; lean_object* v___x_1308_; lean_object* v___x_1309_; uint8_t v___x_1310_; 
v___x_1307_ = lean_unsigned_to_nat(1u);
v___x_1308_ = l_Lean_Syntax_getArg(v_x_1294_, v___x_1307_);
lean_dec(v_x_1294_);
v___x_1309_ = lean_unsigned_to_nat(2u);
lean_inc(v___x_1308_);
v___x_1310_ = l_Lean_Syntax_matchesNull(v___x_1308_, v___x_1309_);
if (v___x_1310_ == 0)
{
lean_object* v___x_1311_; lean_object* v___x_1312_; 
lean_dec(v___x_1308_);
lean_dec(v___x_1302_);
v___x_1311_ = lean_box(0);
v___x_1312_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1312_, 0, v___x_1311_);
lean_ctor_set(v___x_1312_, 1, v_a_1296_);
return v___x_1312_;
}
else
{
lean_object* v___x_1313_; lean_object* v___x_1314_; lean_object* v_ref_1315_; uint8_t v___x_1316_; lean_object* v___x_1317_; lean_object* v___x_1318_; lean_object* v___x_1319_; lean_object* v___x_1320_; lean_object* v___x_1321_; lean_object* v___x_1322_; 
v___x_1313_ = l_Lean_Syntax_getArg(v___x_1308_, v___x_1301_);
v___x_1314_ = l_Lean_Syntax_getArg(v___x_1308_, v___x_1307_);
lean_dec(v___x_1308_);
v_ref_1315_ = l_Lean_replaceRef(v___x_1302_, v_a_1295_);
lean_dec(v___x_1302_);
v___x_1316_ = 0;
v___x_1317_ = l_Lean_SourceInfo_fromRef(v_ref_1315_, v___x_1316_);
lean_dec(v_ref_1315_);
v___x_1318_ = ((lean_object*)(lp_paco_Paco_term___u2229_u2082___00__closed__1));
v___x_1319_ = ((lean_object*)(lp_paco_Paco_term___u2229_u2082___00__closed__2));
lean_inc(v___x_1317_);
v___x_1320_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1320_, 0, v___x_1317_);
lean_ctor_set(v___x_1320_, 1, v___x_1319_);
v___x_1321_ = l_Lean_Syntax_node3(v___x_1317_, v___x_1318_, v___x_1313_, v___x_1320_, v___x_1314_);
v___x_1322_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1322_, 0, v___x_1321_);
lean_ctor_set(v___x_1322_, 1, v_a_1296_);
return v___x_1322_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Notation______unexpand__Paco__Inter2__1___boxed(lean_object* v_x_1323_, lean_object* v_a_1324_, lean_object* v_a_1325_){
_start:
{
lean_object* v_res_1326_; 
v_res_1326_ = lp_paco_Paco___aux__Paco__Notation______unexpand__Paco__Inter2__1(v_x_1323_, v_a_1324_, v_a_1325_);
lean_dec(v_a_1324_);
return v_res_1326_;
}
}
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_Init(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_paco_Paco_Notation(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
#ifdef __cplusplus
}
#endif
