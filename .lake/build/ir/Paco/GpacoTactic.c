// Lean compiler output
// Module: Paco.GpacoTactic
// Imports: public import Init public meta import Init public import Paco.GpacoAll public import Paco.Tactic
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
uint8_t l_Lean_Syntax_isOfKind(lean_object*, lean_object*);
lean_object* l_Lean_SourceInfo_fromRef(lean_object*, uint8_t);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_String_toRawSubstring_x27(lean_object*);
lean_object* l_Lean_addMacroScope(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node2(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Array_mkArray0(lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_Syntax_node1(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getArg(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node8(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_paco_Paco_tacticGbase___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Paco"};
static const lean_object* lp_paco_Paco_tacticGbase___closed__0 = (const lean_object*)&lp_paco_Paco_tacticGbase___closed__0_value;
static const lean_string_object lp_paco_Paco_tacticGbase___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "tacticGbase"};
static const lean_object* lp_paco_Paco_tacticGbase___closed__1 = (const lean_object*)&lp_paco_Paco_tacticGbase___closed__1_value;
static const lean_ctor_object lp_paco_Paco_tacticGbase___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco_tacticGbase___closed__0_value),LEAN_SCALAR_PTR_LITERAL(100, 52, 204, 8, 114, 206, 33, 215)}};
static const lean_ctor_object lp_paco_Paco_tacticGbase___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco_tacticGbase___closed__2_value_aux_0),((lean_object*)&lp_paco_Paco_tacticGbase___closed__1_value),LEAN_SCALAR_PTR_LITERAL(254, 114, 22, 156, 174, 63, 90, 160)}};
static const lean_object* lp_paco_Paco_tacticGbase___closed__2 = (const lean_object*)&lp_paco_Paco_tacticGbase___closed__2_value;
static const lean_string_object lp_paco_Paco_tacticGbase___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "gbase"};
static const lean_object* lp_paco_Paco_tacticGbase___closed__3 = (const lean_object*)&lp_paco_Paco_tacticGbase___closed__3_value;
static const lean_ctor_object lp_paco_Paco_tacticGbase___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 6}, .m_objs = {((lean_object*)&lp_paco_Paco_tacticGbase___closed__3_value),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* lp_paco_Paco_tacticGbase___closed__4 = (const lean_object*)&lp_paco_Paco_tacticGbase___closed__4_value;
static const lean_ctor_object lp_paco_Paco_tacticGbase___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 3}, .m_objs = {((lean_object*)&lp_paco_Paco_tacticGbase___closed__2_value),((lean_object*)(((size_t)(1024) << 1) | 1)),((lean_object*)&lp_paco_Paco_tacticGbase___closed__4_value)}};
static const lean_object* lp_paco_Paco_tacticGbase___closed__5 = (const lean_object*)&lp_paco_Paco_tacticGbase___closed__5_value;
LEAN_EXPORT const lean_object* lp_paco_Paco_tacticGbase = (const lean_object*)&lp_paco_Paco_tacticGbase___closed__5_value;
static const lean_string_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__0 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__0_value;
static const lean_string_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Parser"};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__1 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__1_value;
static const lean_string_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Tactic"};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__2 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__2_value;
static const lean_string_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "apply"};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__3 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__3_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__4_value_aux_0),((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__4_value_aux_1),((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__4_value_aux_2),((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__3_value),LEAN_SCALAR_PTR_LITERAL(202, 125, 237, 78, 179, 140, 218, 80)}};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__4 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__4_value;
static const lean_string_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "Paco.gpaco2_base"};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__5 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__5_value;
static lean_once_cell_t lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__6;
static const lean_string_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "gpaco2_base"};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__7 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__7_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__8_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco_tacticGbase___closed__0_value),LEAN_SCALAR_PTR_LITERAL(100, 52, 204, 8, 114, 206, 33, 215)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__8_value_aux_0),((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__7_value),LEAN_SCALAR_PTR_LITERAL(142, 141, 104, 128, 225, 198, 118, 125)}};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__8 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__8_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__8_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__9 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__9_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__9_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__10 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__10_value;
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_paco_Paco_tacticGclo___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "tacticGclo"};
static const lean_object* lp_paco_Paco_tacticGclo___closed__0 = (const lean_object*)&lp_paco_Paco_tacticGclo___closed__0_value;
static const lean_ctor_object lp_paco_Paco_tacticGclo___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco_tacticGbase___closed__0_value),LEAN_SCALAR_PTR_LITERAL(100, 52, 204, 8, 114, 206, 33, 215)}};
static const lean_ctor_object lp_paco_Paco_tacticGclo___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco_tacticGclo___closed__1_value_aux_0),((lean_object*)&lp_paco_Paco_tacticGclo___closed__0_value),LEAN_SCALAR_PTR_LITERAL(252, 226, 222, 228, 203, 162, 105, 153)}};
static const lean_object* lp_paco_Paco_tacticGclo___closed__1 = (const lean_object*)&lp_paco_Paco_tacticGclo___closed__1_value;
static const lean_string_object lp_paco_Paco_tacticGclo___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "gclo"};
static const lean_object* lp_paco_Paco_tacticGclo___closed__2 = (const lean_object*)&lp_paco_Paco_tacticGclo___closed__2_value;
static const lean_ctor_object lp_paco_Paco_tacticGclo___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 6}, .m_objs = {((lean_object*)&lp_paco_Paco_tacticGclo___closed__2_value),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* lp_paco_Paco_tacticGclo___closed__3 = (const lean_object*)&lp_paco_Paco_tacticGclo___closed__3_value;
static const lean_ctor_object lp_paco_Paco_tacticGclo___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 3}, .m_objs = {((lean_object*)&lp_paco_Paco_tacticGclo___closed__1_value),((lean_object*)(((size_t)(1024) << 1) | 1)),((lean_object*)&lp_paco_Paco_tacticGclo___closed__3_value)}};
static const lean_object* lp_paco_Paco_tacticGclo___closed__4 = (const lean_object*)&lp_paco_Paco_tacticGclo___closed__4_value;
LEAN_EXPORT const lean_object* lp_paco_Paco_tacticGclo = (const lean_object*)&lp_paco_Paco_tacticGclo___closed__4_value;
static const lean_string_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGclo__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "Paco.gpaco2_clo"};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGclo__1___closed__0 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGclo__1___closed__0_value;
static lean_once_cell_t lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGclo__1___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGclo__1___closed__1;
static const lean_string_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGclo__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "gpaco2_clo"};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGclo__1___closed__2 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGclo__1___closed__2_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGclo__1___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco_tacticGbase___closed__0_value),LEAN_SCALAR_PTR_LITERAL(100, 52, 204, 8, 114, 206, 33, 215)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGclo__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGclo__1___closed__3_value_aux_0),((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGclo__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(10, 41, 158, 230, 0, 49, 172, 180)}};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGclo__1___closed__3 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGclo__1___closed__3_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGclo__1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGclo__1___closed__3_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGclo__1___closed__4 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGclo__1___closed__4_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGclo__1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGclo__1___closed__4_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGclo__1___closed__5 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGclo__1___closed__5_value;
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGclo__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGclo__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_paco_Paco_tacticGrclo___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "tacticGrclo"};
static const lean_object* lp_paco_Paco_tacticGrclo___closed__0 = (const lean_object*)&lp_paco_Paco_tacticGrclo___closed__0_value;
static const lean_ctor_object lp_paco_Paco_tacticGrclo___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco_tacticGbase___closed__0_value),LEAN_SCALAR_PTR_LITERAL(100, 52, 204, 8, 114, 206, 33, 215)}};
static const lean_ctor_object lp_paco_Paco_tacticGrclo___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco_tacticGrclo___closed__1_value_aux_0),((lean_object*)&lp_paco_Paco_tacticGrclo___closed__0_value),LEAN_SCALAR_PTR_LITERAL(151, 165, 127, 80, 65, 38, 193, 248)}};
static const lean_object* lp_paco_Paco_tacticGrclo___closed__1 = (const lean_object*)&lp_paco_Paco_tacticGrclo___closed__1_value;
static const lean_string_object lp_paco_Paco_tacticGrclo___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "grclo"};
static const lean_object* lp_paco_Paco_tacticGrclo___closed__2 = (const lean_object*)&lp_paco_Paco_tacticGrclo___closed__2_value;
static const lean_ctor_object lp_paco_Paco_tacticGrclo___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 6}, .m_objs = {((lean_object*)&lp_paco_Paco_tacticGrclo___closed__2_value),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* lp_paco_Paco_tacticGrclo___closed__3 = (const lean_object*)&lp_paco_Paco_tacticGrclo___closed__3_value;
static const lean_ctor_object lp_paco_Paco_tacticGrclo___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 3}, .m_objs = {((lean_object*)&lp_paco_Paco_tacticGrclo___closed__1_value),((lean_object*)(((size_t)(1024) << 1) | 1)),((lean_object*)&lp_paco_Paco_tacticGrclo___closed__3_value)}};
static const lean_object* lp_paco_Paco_tacticGrclo___closed__4 = (const lean_object*)&lp_paco_Paco_tacticGrclo___closed__4_value;
LEAN_EXPORT const lean_object* lp_paco_Paco_tacticGrclo = (const lean_object*)&lp_paco_Paco_tacticGrclo___closed__4_value;
static const lean_string_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGrclo__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "Paco.gpaco2_rclo"};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGrclo__1___closed__0 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGrclo__1___closed__0_value;
static lean_once_cell_t lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGrclo__1___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGrclo__1___closed__1;
static const lean_string_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGrclo__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "gpaco2_rclo"};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGrclo__1___closed__2 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGrclo__1___closed__2_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGrclo__1___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco_tacticGbase___closed__0_value),LEAN_SCALAR_PTR_LITERAL(100, 52, 204, 8, 114, 206, 33, 215)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGrclo__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGrclo__1___closed__3_value_aux_0),((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGrclo__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(184, 34, 41, 211, 74, 9, 93, 102)}};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGrclo__1___closed__3 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGrclo__1___closed__3_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGrclo__1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGrclo__1___closed__3_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGrclo__1___closed__4 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGrclo__1___closed__4_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGrclo__1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGrclo__1___closed__4_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGrclo__1___closed__5 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGrclo__1___closed__5_value;
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGrclo__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGrclo__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_paco_Paco_tacticGstep___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "tacticGstep"};
static const lean_object* lp_paco_Paco_tacticGstep___closed__0 = (const lean_object*)&lp_paco_Paco_tacticGstep___closed__0_value;
static const lean_ctor_object lp_paco_Paco_tacticGstep___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco_tacticGbase___closed__0_value),LEAN_SCALAR_PTR_LITERAL(100, 52, 204, 8, 114, 206, 33, 215)}};
static const lean_ctor_object lp_paco_Paco_tacticGstep___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco_tacticGstep___closed__1_value_aux_0),((lean_object*)&lp_paco_Paco_tacticGstep___closed__0_value),LEAN_SCALAR_PTR_LITERAL(176, 249, 166, 137, 146, 175, 126, 13)}};
static const lean_object* lp_paco_Paco_tacticGstep___closed__1 = (const lean_object*)&lp_paco_Paco_tacticGstep___closed__1_value;
static const lean_string_object lp_paco_Paco_tacticGstep___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "gstep"};
static const lean_object* lp_paco_Paco_tacticGstep___closed__2 = (const lean_object*)&lp_paco_Paco_tacticGstep___closed__2_value;
static const lean_ctor_object lp_paco_Paco_tacticGstep___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 6}, .m_objs = {((lean_object*)&lp_paco_Paco_tacticGstep___closed__2_value),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* lp_paco_Paco_tacticGstep___closed__3 = (const lean_object*)&lp_paco_Paco_tacticGstep___closed__3_value;
static const lean_ctor_object lp_paco_Paco_tacticGstep___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 3}, .m_objs = {((lean_object*)&lp_paco_Paco_tacticGstep___closed__1_value),((lean_object*)(((size_t)(1024) << 1) | 1)),((lean_object*)&lp_paco_Paco_tacticGstep___closed__3_value)}};
static const lean_object* lp_paco_Paco_tacticGstep___closed__4 = (const lean_object*)&lp_paco_Paco_tacticGstep___closed__4_value;
LEAN_EXPORT const lean_object* lp_paco_Paco_tacticGstep = (const lean_object*)&lp_paco_Paco_tacticGstep___closed__4_value;
static const lean_string_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "tactic_<;>_"};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__0 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__0_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__1_value_aux_0),((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__1_value_aux_1),((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__1_value_aux_2),((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(31, 118, 44, 159, 195, 11, 47, 176)}};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__1 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__1_value;
static const lean_string_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "Paco.gpaco2_step"};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__2 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__2_value;
static lean_once_cell_t lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__3;
static const lean_string_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "gpaco2_step"};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__4 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__4_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__5_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco_tacticGbase___closed__0_value),LEAN_SCALAR_PTR_LITERAL(100, 52, 204, 8, 114, 206, 33, 215)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__5_value_aux_0),((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__4_value),LEAN_SCALAR_PTR_LITERAL(81, 251, 51, 245, 66, 216, 40, 7)}};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__5 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__5_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__5_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__6 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__6_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__6_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__7 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__7_value;
static const lean_string_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "<;>"};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__8 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__8_value;
static const lean_string_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "tacticTry_"};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__9 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__9_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__10_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__10_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__10_value_aux_0),((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__10_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__10_value_aux_1),((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__10_value_aux_2),((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__9_value),LEAN_SCALAR_PTR_LITERAL(34, 109, 187, 155, 23, 130, 33, 152)}};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__10 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__10_value;
static const lean_string_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "try"};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__11 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__11_value;
static const lean_string_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "tacticSeq"};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__12 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__12_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__13_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__13_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__13_value_aux_0),((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__13_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__13_value_aux_1),((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__13_value_aux_2),((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__12_value),LEAN_SCALAR_PTR_LITERAL(212, 140, 85, 215, 241, 69, 7, 118)}};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__13 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__13_value;
static const lean_string_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "tacticSeq1Indented"};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__14 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__14_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__15_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__15_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__15_value_aux_0),((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__15_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__15_value_aux_1),((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__15_value_aux_2),((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__14_value),LEAN_SCALAR_PTR_LITERAL(223, 90, 160, 238, 133, 180, 23, 239)}};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__15 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__15_value;
static const lean_string_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "null"};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__16 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__16_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__16_value),LEAN_SCALAR_PTR_LITERAL(24, 58, 49, 223, 146, 207, 197, 136)}};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__17 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__17_value;
static const lean_string_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "tacticPmonauto"};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__18 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__18_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__19_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco_tacticGbase___closed__0_value),LEAN_SCALAR_PTR_LITERAL(100, 52, 204, 8, 114, 206, 33, 215)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__19_value_aux_0),((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__18_value),LEAN_SCALAR_PTR_LITERAL(120, 100, 219, 55, 60, 22, 136, 90)}};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__19 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__19_value;
static const lean_string_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "pmonauto"};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__20 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__20_value;
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_paco_Paco_tacticGfinal___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "tacticGfinal"};
static const lean_object* lp_paco_Paco_tacticGfinal___closed__0 = (const lean_object*)&lp_paco_Paco_tacticGfinal___closed__0_value;
static const lean_ctor_object lp_paco_Paco_tacticGfinal___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco_tacticGbase___closed__0_value),LEAN_SCALAR_PTR_LITERAL(100, 52, 204, 8, 114, 206, 33, 215)}};
static const lean_ctor_object lp_paco_Paco_tacticGfinal___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco_tacticGfinal___closed__1_value_aux_0),((lean_object*)&lp_paco_Paco_tacticGfinal___closed__0_value),LEAN_SCALAR_PTR_LITERAL(128, 115, 48, 51, 233, 46, 189, 88)}};
static const lean_object* lp_paco_Paco_tacticGfinal___closed__1 = (const lean_object*)&lp_paco_Paco_tacticGfinal___closed__1_value;
static const lean_string_object lp_paco_Paco_tacticGfinal___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "gfinal"};
static const lean_object* lp_paco_Paco_tacticGfinal___closed__2 = (const lean_object*)&lp_paco_Paco_tacticGfinal___closed__2_value;
static const lean_ctor_object lp_paco_Paco_tacticGfinal___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 6}, .m_objs = {((lean_object*)&lp_paco_Paco_tacticGfinal___closed__2_value),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* lp_paco_Paco_tacticGfinal___closed__3 = (const lean_object*)&lp_paco_Paco_tacticGfinal___closed__3_value;
static const lean_ctor_object lp_paco_Paco_tacticGfinal___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 3}, .m_objs = {((lean_object*)&lp_paco_Paco_tacticGfinal___closed__1_value),((lean_object*)(((size_t)(1024) << 1) | 1)),((lean_object*)&lp_paco_Paco_tacticGfinal___closed__3_value)}};
static const lean_object* lp_paco_Paco_tacticGfinal___closed__4 = (const lean_object*)&lp_paco_Paco_tacticGfinal___closed__4_value;
LEAN_EXPORT const lean_object* lp_paco_Paco_tacticGfinal = (const lean_object*)&lp_paco_Paco_tacticGfinal___closed__4_value;
static const lean_string_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGfinal__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "Paco.gpaco2_final"};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGfinal__1___closed__0 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGfinal__1___closed__0_value;
static lean_once_cell_t lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGfinal__1___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGfinal__1___closed__1;
static const lean_string_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGfinal__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "gpaco2_final"};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGfinal__1___closed__2 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGfinal__1___closed__2_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGfinal__1___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco_tacticGbase___closed__0_value),LEAN_SCALAR_PTR_LITERAL(100, 52, 204, 8, 114, 206, 33, 215)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGfinal__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGfinal__1___closed__3_value_aux_0),((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGfinal__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(97, 158, 78, 2, 195, 71, 37, 90)}};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGfinal__1___closed__3 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGfinal__1___closed__3_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGfinal__1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGfinal__1___closed__3_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGfinal__1___closed__4 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGfinal__1___closed__4_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGfinal__1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGfinal__1___closed__4_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGfinal__1___closed__5 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGfinal__1___closed__5_value;
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGfinal__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGfinal__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_paco_Paco_tacticGunfold___00__closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "tacticGunfold_"};
static const lean_object* lp_paco_Paco_tacticGunfold___00__closed__0 = (const lean_object*)&lp_paco_Paco_tacticGunfold___00__closed__0_value;
static const lean_ctor_object lp_paco_Paco_tacticGunfold___00__closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco_tacticGbase___closed__0_value),LEAN_SCALAR_PTR_LITERAL(100, 52, 204, 8, 114, 206, 33, 215)}};
static const lean_ctor_object lp_paco_Paco_tacticGunfold___00__closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco_tacticGunfold___00__closed__1_value_aux_0),((lean_object*)&lp_paco_Paco_tacticGunfold___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(241, 78, 60, 147, 133, 37, 21, 172)}};
static const lean_object* lp_paco_Paco_tacticGunfold___00__closed__1 = (const lean_object*)&lp_paco_Paco_tacticGunfold___00__closed__1_value;
static const lean_string_object lp_paco_Paco_tacticGunfold___00__closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "andthen"};
static const lean_object* lp_paco_Paco_tacticGunfold___00__closed__2 = (const lean_object*)&lp_paco_Paco_tacticGunfold___00__closed__2_value;
static const lean_ctor_object lp_paco_Paco_tacticGunfold___00__closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco_tacticGunfold___00__closed__2_value),LEAN_SCALAR_PTR_LITERAL(40, 255, 78, 30, 143, 119, 117, 174)}};
static const lean_object* lp_paco_Paco_tacticGunfold___00__closed__3 = (const lean_object*)&lp_paco_Paco_tacticGunfold___00__closed__3_value;
static const lean_string_object lp_paco_Paco_tacticGunfold___00__closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "gunfold "};
static const lean_object* lp_paco_Paco_tacticGunfold___00__closed__4 = (const lean_object*)&lp_paco_Paco_tacticGunfold___00__closed__4_value;
static const lean_ctor_object lp_paco_Paco_tacticGunfold___00__closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 6}, .m_objs = {((lean_object*)&lp_paco_Paco_tacticGunfold___00__closed__4_value),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* lp_paco_Paco_tacticGunfold___00__closed__5 = (const lean_object*)&lp_paco_Paco_tacticGunfold___00__closed__5_value;
static const lean_string_object lp_paco_Paco_tacticGunfold___00__closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "ident"};
static const lean_object* lp_paco_Paco_tacticGunfold___00__closed__6 = (const lean_object*)&lp_paco_Paco_tacticGunfold___00__closed__6_value;
static const lean_ctor_object lp_paco_Paco_tacticGunfold___00__closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco_tacticGunfold___00__closed__6_value),LEAN_SCALAR_PTR_LITERAL(52, 159, 208, 51, 14, 60, 6, 71)}};
static const lean_object* lp_paco_Paco_tacticGunfold___00__closed__7 = (const lean_object*)&lp_paco_Paco_tacticGunfold___00__closed__7_value;
static const lean_ctor_object lp_paco_Paco_tacticGunfold___00__closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&lp_paco_Paco_tacticGunfold___00__closed__7_value)}};
static const lean_object* lp_paco_Paco_tacticGunfold___00__closed__8 = (const lean_object*)&lp_paco_Paco_tacticGunfold___00__closed__8_value;
static const lean_ctor_object lp_paco_Paco_tacticGunfold___00__closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&lp_paco_Paco_tacticGunfold___00__closed__3_value),((lean_object*)&lp_paco_Paco_tacticGunfold___00__closed__5_value),((lean_object*)&lp_paco_Paco_tacticGunfold___00__closed__8_value)}};
static const lean_object* lp_paco_Paco_tacticGunfold___00__closed__9 = (const lean_object*)&lp_paco_Paco_tacticGunfold___00__closed__9_value;
static const lean_ctor_object lp_paco_Paco_tacticGunfold___00__closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 3}, .m_objs = {((lean_object*)&lp_paco_Paco_tacticGunfold___00__closed__1_value),((lean_object*)(((size_t)(1022) << 1) | 1)),((lean_object*)&lp_paco_Paco_tacticGunfold___00__closed__9_value)}};
static const lean_object* lp_paco_Paco_tacticGunfold___00__closed__10 = (const lean_object*)&lp_paco_Paco_tacticGunfold___00__closed__10_value;
LEAN_EXPORT const lean_object* lp_paco_Paco_tacticGunfold__ = (const lean_object*)&lp_paco_Paco_tacticGunfold___00__closed__10_value;
static const lean_string_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "replace"};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__0 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__0_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__1_value_aux_0),((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__1_value_aux_1),((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__1_value_aux_2),((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(209, 191, 89, 106, 186, 34, 132, 63)}};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__1 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__1_value;
static const lean_string_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Term"};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__2 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__2_value;
static const lean_string_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "letDecl"};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__3 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__3_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__4_value_aux_0),((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__4_value_aux_1),((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__4_value_aux_2),((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__3_value),LEAN_SCALAR_PTR_LITERAL(61, 47, 121, 206, 37, 68, 134, 111)}};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__4 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__4_value;
static const lean_string_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "letIdDecl"};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__5 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__5_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__6_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__6_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__6_value_aux_0),((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__6_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__6_value_aux_1),((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__6_value_aux_2),((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__5_value),LEAN_SCALAR_PTR_LITERAL(82, 96, 243, 36, 251, 209, 136, 237)}};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__6 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__6_value;
static const lean_string_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "letId"};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__7 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__7_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__8_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__8_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__8_value_aux_0),((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__8_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__8_value_aux_1),((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__8_value_aux_2),((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__7_value),LEAN_SCALAR_PTR_LITERAL(67, 92, 92, 51, 38, 250, 60, 190)}};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__8 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__8_value;
static const lean_string_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "hole"};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__9 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__9_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__10_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__10_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__10_value_aux_0),((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__10_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__10_value_aux_1),((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__10_value_aux_2),((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__9_value),LEAN_SCALAR_PTR_LITERAL(135, 134, 219, 115, 97, 130, 74, 55)}};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__10 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__10_value;
static lean_once_cell_t lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__11;
static const lean_string_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ":="};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__12 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__12_value;
static const lean_string_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "app"};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__13 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__13_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__14_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__14_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__14_value_aux_0),((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__14_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__14_value_aux_1),((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__14_value_aux_2),((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__13_value),LEAN_SCALAR_PTR_LITERAL(69, 118, 10, 41, 220, 156, 243, 179)}};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__14 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__14_value;
static const lean_string_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "Paco.gpaco2_unfold"};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__15 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__15_value;
static lean_once_cell_t lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__16_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__16;
static const lean_string_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "gpaco2_unfold"};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__17 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__17_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__18_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco_tacticGbase___closed__0_value),LEAN_SCALAR_PTR_LITERAL(100, 52, 204, 8, 114, 206, 33, 215)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__18_value_aux_0),((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__17_value),LEAN_SCALAR_PTR_LITERAL(210, 227, 252, 247, 202, 68, 115, 181)}};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__18 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__18_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__18_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__19 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__19_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__19_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__20 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__20_value;
static const lean_string_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "_"};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__21 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__21_value;
static const lean_string_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "paren"};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__22 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__22_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__23_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__23_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__23_value_aux_0),((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__23_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__23_value_aux_1),((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__23_value_aux_2),((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__22_value),LEAN_SCALAR_PTR_LITERAL(124, 9, 161, 194, 227, 100, 20, 110)}};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__23 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__23_value;
static const lean_string_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "hygienicLParen"};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__24 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__24_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__25_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__25_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__25_value_aux_0),((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__25_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__25_value_aux_1),((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__25_value_aux_2),((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__24_value),LEAN_SCALAR_PTR_LITERAL(41, 104, 206, 51, 21, 254, 100, 101)}};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__25 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__25_value;
static const lean_string_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "("};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__26 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__26_value;
static const lean_string_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__27_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "hygieneInfo"};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__27 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__27_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__28_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__27_value),LEAN_SCALAR_PTR_LITERAL(27, 64, 36, 144, 170, 151, 255, 136)}};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__28 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__28_value;
static const lean_string_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__29_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__29 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__29_value;
static lean_once_cell_t lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__30_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__30;
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__31_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco_tacticGbase___closed__0_value),LEAN_SCALAR_PTR_LITERAL(100, 52, 204, 8, 114, 206, 33, 215)}};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__31 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__31_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__32_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__31_value)}};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__32 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__32_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__33_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__32_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__33 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__33_value;
static const lean_string_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__34_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "byTactic"};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__34 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__34_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__35_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__35_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__35_value_aux_0),((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__35_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__35_value_aux_1),((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__35_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__35_value_aux_2),((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__34_value),LEAN_SCALAR_PTR_LITERAL(187, 150, 238, 148, 228, 221, 116, 224)}};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__35 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__35_value;
static const lean_string_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__36_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "by"};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__36 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__36_value;
static const lean_string_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__37_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ")"};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__37 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__37_value;
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_paco_Paco_tacticGupaco___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "tacticGupaco"};
static const lean_object* lp_paco_Paco_tacticGupaco___closed__0 = (const lean_object*)&lp_paco_Paco_tacticGupaco___closed__0_value;
static const lean_ctor_object lp_paco_Paco_tacticGupaco___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco_tacticGbase___closed__0_value),LEAN_SCALAR_PTR_LITERAL(100, 52, 204, 8, 114, 206, 33, 215)}};
static const lean_ctor_object lp_paco_Paco_tacticGupaco___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco_tacticGupaco___closed__1_value_aux_0),((lean_object*)&lp_paco_Paco_tacticGupaco___closed__0_value),LEAN_SCALAR_PTR_LITERAL(34, 109, 59, 211, 80, 104, 203, 219)}};
static const lean_object* lp_paco_Paco_tacticGupaco___closed__1 = (const lean_object*)&lp_paco_Paco_tacticGupaco___closed__1_value;
static const lean_string_object lp_paco_Paco_tacticGupaco___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "gupaco"};
static const lean_object* lp_paco_Paco_tacticGupaco___closed__2 = (const lean_object*)&lp_paco_Paco_tacticGupaco___closed__2_value;
static const lean_ctor_object lp_paco_Paco_tacticGupaco___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 6}, .m_objs = {((lean_object*)&lp_paco_Paco_tacticGupaco___closed__2_value),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* lp_paco_Paco_tacticGupaco___closed__3 = (const lean_object*)&lp_paco_Paco_tacticGupaco___closed__3_value;
static const lean_ctor_object lp_paco_Paco_tacticGupaco___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 3}, .m_objs = {((lean_object*)&lp_paco_Paco_tacticGupaco___closed__1_value),((lean_object*)(((size_t)(1024) << 1) | 1)),((lean_object*)&lp_paco_Paco_tacticGupaco___closed__3_value)}};
static const lean_object* lp_paco_Paco_tacticGupaco___closed__4 = (const lean_object*)&lp_paco_Paco_tacticGupaco___closed__4_value;
LEAN_EXPORT const lean_object* lp_paco_Paco_tacticGupaco = (const lean_object*)&lp_paco_Paco_tacticGupaco___closed__4_value;
static const lean_string_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGupaco__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "Paco.gpaco2_gupaco"};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGupaco__1___closed__0 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGupaco__1___closed__0_value;
static lean_once_cell_t lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGupaco__1___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGupaco__1___closed__1;
static const lean_string_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGupaco__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "gpaco2_gupaco"};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGupaco__1___closed__2 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGupaco__1___closed__2_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGupaco__1___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco_tacticGbase___closed__0_value),LEAN_SCALAR_PTR_LITERAL(100, 52, 204, 8, 114, 206, 33, 215)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGupaco__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGupaco__1___closed__3_value_aux_0),((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGupaco__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(117, 88, 187, 190, 206, 74, 39, 47)}};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGupaco__1___closed__3 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGupaco__1___closed__3_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGupaco__1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGupaco__1___closed__3_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGupaco__1___closed__4 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGupaco__1___closed__4_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGupaco__1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGupaco__1___closed__4_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGupaco__1___closed__5 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGupaco__1___closed__5_value;
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGupaco__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGupaco__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_paco_Paco_tacticGuclo___00__closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "tacticGuclo_"};
static const lean_object* lp_paco_Paco_tacticGuclo___00__closed__0 = (const lean_object*)&lp_paco_Paco_tacticGuclo___00__closed__0_value;
static const lean_ctor_object lp_paco_Paco_tacticGuclo___00__closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco_tacticGbase___closed__0_value),LEAN_SCALAR_PTR_LITERAL(100, 52, 204, 8, 114, 206, 33, 215)}};
static const lean_ctor_object lp_paco_Paco_tacticGuclo___00__closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco_tacticGuclo___00__closed__1_value_aux_0),((lean_object*)&lp_paco_Paco_tacticGuclo___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(183, 148, 140, 75, 144, 115, 220, 234)}};
static const lean_object* lp_paco_Paco_tacticGuclo___00__closed__1 = (const lean_object*)&lp_paco_Paco_tacticGuclo___00__closed__1_value;
static const lean_string_object lp_paco_Paco_tacticGuclo___00__closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "guclo "};
static const lean_object* lp_paco_Paco_tacticGuclo___00__closed__2 = (const lean_object*)&lp_paco_Paco_tacticGuclo___00__closed__2_value;
static const lean_ctor_object lp_paco_Paco_tacticGuclo___00__closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 6}, .m_objs = {((lean_object*)&lp_paco_Paco_tacticGuclo___00__closed__2_value),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* lp_paco_Paco_tacticGuclo___00__closed__3 = (const lean_object*)&lp_paco_Paco_tacticGuclo___00__closed__3_value;
static const lean_string_object lp_paco_Paco_tacticGuclo___00__closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "term"};
static const lean_object* lp_paco_Paco_tacticGuclo___00__closed__4 = (const lean_object*)&lp_paco_Paco_tacticGuclo___00__closed__4_value;
static const lean_ctor_object lp_paco_Paco_tacticGuclo___00__closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco_tacticGuclo___00__closed__4_value),LEAN_SCALAR_PTR_LITERAL(187, 230, 181, 162, 253, 146, 122, 119)}};
static const lean_object* lp_paco_Paco_tacticGuclo___00__closed__5 = (const lean_object*)&lp_paco_Paco_tacticGuclo___00__closed__5_value;
static const lean_ctor_object lp_paco_Paco_tacticGuclo___00__closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 7}, .m_objs = {((lean_object*)&lp_paco_Paco_tacticGuclo___00__closed__5_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_paco_Paco_tacticGuclo___00__closed__6 = (const lean_object*)&lp_paco_Paco_tacticGuclo___00__closed__6_value;
static const lean_ctor_object lp_paco_Paco_tacticGuclo___00__closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&lp_paco_Paco_tacticGunfold___00__closed__3_value),((lean_object*)&lp_paco_Paco_tacticGuclo___00__closed__3_value),((lean_object*)&lp_paco_Paco_tacticGuclo___00__closed__6_value)}};
static const lean_object* lp_paco_Paco_tacticGuclo___00__closed__7 = (const lean_object*)&lp_paco_Paco_tacticGuclo___00__closed__7_value;
static const lean_ctor_object lp_paco_Paco_tacticGuclo___00__closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 3}, .m_objs = {((lean_object*)&lp_paco_Paco_tacticGuclo___00__closed__1_value),((lean_object*)(((size_t)(1022) << 1) | 1)),((lean_object*)&lp_paco_Paco_tacticGuclo___00__closed__7_value)}};
static const lean_object* lp_paco_Paco_tacticGuclo___00__closed__8 = (const lean_object*)&lp_paco_Paco_tacticGuclo___00__closed__8_value;
LEAN_EXPORT const lean_object* lp_paco_Paco_tacticGuclo__ = (const lean_object*)&lp_paco_Paco_tacticGuclo___00__closed__8_value;
static const lean_string_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGuclo____1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "Paco.gpaco2_uclo"};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGuclo____1___closed__0 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGuclo____1___closed__0_value;
static lean_once_cell_t lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGuclo____1___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGuclo____1___closed__1;
static const lean_string_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGuclo____1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "gpaco2_uclo"};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGuclo____1___closed__2 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGuclo____1___closed__2_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGuclo____1___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco_tacticGbase___closed__0_value),LEAN_SCALAR_PTR_LITERAL(100, 52, 204, 8, 114, 206, 33, 215)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGuclo____1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGuclo____1___closed__3_value_aux_0),((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGuclo____1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(227, 187, 109, 87, 163, 208, 246, 26)}};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGuclo____1___closed__3 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGuclo____1___closed__3_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGuclo____1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGuclo____1___closed__3_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGuclo____1___closed__4 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGuclo____1___closed__4_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGuclo____1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGuclo____1___closed__4_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGuclo____1___closed__5 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGuclo____1___closed__5_value;
static const lean_string_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGuclo____1___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ";"};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGuclo____1___closed__6 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGuclo____1___closed__6_value;
static const lean_string_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGuclo____1___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "exact"};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGuclo____1___closed__7 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGuclo____1___closed__7_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGuclo____1___closed__8_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGuclo____1___closed__8_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGuclo____1___closed__8_value_aux_0),((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGuclo____1___closed__8_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGuclo____1___closed__8_value_aux_1),((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGuclo____1___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGuclo____1___closed__8_value_aux_2),((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGuclo____1___closed__7_value),LEAN_SCALAR_PTR_LITERAL(108, 106, 111, 83, 219, 207, 32, 208)}};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGuclo____1___closed__8 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGuclo____1___closed__8_value;
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGuclo____1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGuclo____1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_paco_Paco_tacticGcofix2___00__closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "tacticGcofix2_"};
static const lean_object* lp_paco_Paco_tacticGcofix2___00__closed__0 = (const lean_object*)&lp_paco_Paco_tacticGcofix2___00__closed__0_value;
static const lean_ctor_object lp_paco_Paco_tacticGcofix2___00__closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco_tacticGbase___closed__0_value),LEAN_SCALAR_PTR_LITERAL(100, 52, 204, 8, 114, 206, 33, 215)}};
static const lean_ctor_object lp_paco_Paco_tacticGcofix2___00__closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco_tacticGcofix2___00__closed__1_value_aux_0),((lean_object*)&lp_paco_Paco_tacticGcofix2___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(243, 225, 158, 110, 91, 67, 183, 249)}};
static const lean_object* lp_paco_Paco_tacticGcofix2___00__closed__1 = (const lean_object*)&lp_paco_Paco_tacticGcofix2___00__closed__1_value;
static const lean_string_object lp_paco_Paco_tacticGcofix2___00__closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "gcofix2 "};
static const lean_object* lp_paco_Paco_tacticGcofix2___00__closed__2 = (const lean_object*)&lp_paco_Paco_tacticGcofix2___00__closed__2_value;
static const lean_ctor_object lp_paco_Paco_tacticGcofix2___00__closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 6}, .m_objs = {((lean_object*)&lp_paco_Paco_tacticGcofix2___00__closed__2_value),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* lp_paco_Paco_tacticGcofix2___00__closed__3 = (const lean_object*)&lp_paco_Paco_tacticGcofix2___00__closed__3_value;
static const lean_ctor_object lp_paco_Paco_tacticGcofix2___00__closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&lp_paco_Paco_tacticGunfold___00__closed__3_value),((lean_object*)&lp_paco_Paco_tacticGcofix2___00__closed__3_value),((lean_object*)&lp_paco_Paco_tacticGunfold___00__closed__8_value)}};
static const lean_object* lp_paco_Paco_tacticGcofix2___00__closed__4 = (const lean_object*)&lp_paco_Paco_tacticGcofix2___00__closed__4_value;
static const lean_ctor_object lp_paco_Paco_tacticGcofix2___00__closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 3}, .m_objs = {((lean_object*)&lp_paco_Paco_tacticGcofix2___00__closed__1_value),((lean_object*)(((size_t)(1022) << 1) | 1)),((lean_object*)&lp_paco_Paco_tacticGcofix2___00__closed__4_value)}};
static const lean_object* lp_paco_Paco_tacticGcofix2___00__closed__5 = (const lean_object*)&lp_paco_Paco_tacticGcofix2___00__closed__5_value;
LEAN_EXPORT const lean_object* lp_paco_Paco_tacticGcofix2__ = (const lean_object*)&lp_paco_Paco_tacticGcofix2___00__closed__5_value;
static const lean_string_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGcofix2____1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "Paco.gpaco2_cofix"};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGcofix2____1___closed__0 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGcofix2____1___closed__0_value;
static lean_once_cell_t lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGcofix2____1___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGcofix2____1___closed__1;
static const lean_string_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGcofix2____1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "gpaco2_cofix"};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGcofix2____1___closed__2 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGcofix2____1___closed__2_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGcofix2____1___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco_tacticGbase___closed__0_value),LEAN_SCALAR_PTR_LITERAL(100, 52, 204, 8, 114, 206, 33, 215)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGcofix2____1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGcofix2____1___closed__3_value_aux_0),((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGcofix2____1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(220, 81, 92, 250, 37, 158, 156, 169)}};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGcofix2____1___closed__3 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGcofix2____1___closed__3_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGcofix2____1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGcofix2____1___closed__3_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGcofix2____1___closed__4 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGcofix2____1___closed__4_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGcofix2____1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGcofix2____1___closed__4_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGcofix2____1___closed__5 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGcofix2____1___closed__5_value;
static const lean_string_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGcofix2____1___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "intro"};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGcofix2____1___closed__6 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGcofix2____1___closed__6_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGcofix2____1___closed__7_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGcofix2____1___closed__7_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGcofix2____1___closed__7_value_aux_0),((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGcofix2____1___closed__7_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGcofix2____1___closed__7_value_aux_1),((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGcofix2____1___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGcofix2____1___closed__7_value_aux_2),((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGcofix2____1___closed__6_value),LEAN_SCALAR_PTR_LITERAL(41, 145, 9, 18, 75, 146, 159, 78)}};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGcofix2____1___closed__7 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGcofix2____1___closed__7_value;
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGcofix2____1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGcofix2____1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_paco_Paco_tacticGupaco__mon___00__closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "tacticGupaco_mon_"};
static const lean_object* lp_paco_Paco_tacticGupaco__mon___00__closed__0 = (const lean_object*)&lp_paco_Paco_tacticGupaco__mon___00__closed__0_value;
static const lean_ctor_object lp_paco_Paco_tacticGupaco__mon___00__closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco_tacticGbase___closed__0_value),LEAN_SCALAR_PTR_LITERAL(100, 52, 204, 8, 114, 206, 33, 215)}};
static const lean_ctor_object lp_paco_Paco_tacticGupaco__mon___00__closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco_tacticGupaco__mon___00__closed__1_value_aux_0),((lean_object*)&lp_paco_Paco_tacticGupaco__mon___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(37, 64, 128, 1, 164, 155, 141, 163)}};
static const lean_object* lp_paco_Paco_tacticGupaco__mon___00__closed__1 = (const lean_object*)&lp_paco_Paco_tacticGupaco__mon___00__closed__1_value;
static const lean_string_object lp_paco_Paco_tacticGupaco__mon___00__closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "gupaco_mon "};
static const lean_object* lp_paco_Paco_tacticGupaco__mon___00__closed__2 = (const lean_object*)&lp_paco_Paco_tacticGupaco__mon___00__closed__2_value;
static const lean_ctor_object lp_paco_Paco_tacticGupaco__mon___00__closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 6}, .m_objs = {((lean_object*)&lp_paco_Paco_tacticGupaco__mon___00__closed__2_value),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* lp_paco_Paco_tacticGupaco__mon___00__closed__3 = (const lean_object*)&lp_paco_Paco_tacticGupaco__mon___00__closed__3_value;
static const lean_ctor_object lp_paco_Paco_tacticGupaco__mon___00__closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&lp_paco_Paco_tacticGunfold___00__closed__3_value),((lean_object*)&lp_paco_Paco_tacticGupaco__mon___00__closed__3_value),((lean_object*)&lp_paco_Paco_tacticGunfold___00__closed__8_value)}};
static const lean_object* lp_paco_Paco_tacticGupaco__mon___00__closed__4 = (const lean_object*)&lp_paco_Paco_tacticGupaco__mon___00__closed__4_value;
static const lean_ctor_object lp_paco_Paco_tacticGupaco__mon___00__closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 3}, .m_objs = {((lean_object*)&lp_paco_Paco_tacticGupaco__mon___00__closed__1_value),((lean_object*)(((size_t)(1022) << 1) | 1)),((lean_object*)&lp_paco_Paco_tacticGupaco__mon___00__closed__4_value)}};
static const lean_object* lp_paco_Paco_tacticGupaco__mon___00__closed__5 = (const lean_object*)&lp_paco_Paco_tacticGupaco__mon___00__closed__5_value;
LEAN_EXPORT const lean_object* lp_paco_Paco_tacticGupaco__mon__ = (const lean_object*)&lp_paco_Paco_tacticGupaco__mon___00__closed__5_value;
static const lean_string_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGupaco__mon____1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "Paco.gupaco2_mon"};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGupaco__mon____1___closed__0 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGupaco__mon____1___closed__0_value;
static lean_once_cell_t lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGupaco__mon____1___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGupaco__mon____1___closed__1;
static const lean_string_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGupaco__mon____1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "gupaco2_mon"};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGupaco__mon____1___closed__2 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGupaco__mon____1___closed__2_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGupaco__mon____1___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco_tacticGbase___closed__0_value),LEAN_SCALAR_PTR_LITERAL(100, 52, 204, 8, 114, 206, 33, 215)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGupaco__mon____1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGupaco__mon____1___closed__3_value_aux_0),((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGupaco__mon____1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(178, 37, 117, 150, 162, 173, 78, 59)}};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGupaco__mon____1___closed__3 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGupaco__mon____1___closed__3_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGupaco__mon____1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGupaco__mon____1___closed__3_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGupaco__mon____1___closed__4 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGupaco__mon____1___closed__4_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGupaco__mon____1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGupaco__mon____1___closed__4_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGupaco__mon____1___closed__5 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGupaco__mon____1___closed__5_value;
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGupaco__mon____1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGupaco__mon____1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_paco_Paco_tacticGpaco__mon___00__closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "tacticGpaco_mon_"};
static const lean_object* lp_paco_Paco_tacticGpaco__mon___00__closed__0 = (const lean_object*)&lp_paco_Paco_tacticGpaco__mon___00__closed__0_value;
static const lean_ctor_object lp_paco_Paco_tacticGpaco__mon___00__closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco_tacticGbase___closed__0_value),LEAN_SCALAR_PTR_LITERAL(100, 52, 204, 8, 114, 206, 33, 215)}};
static const lean_ctor_object lp_paco_Paco_tacticGpaco__mon___00__closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco_tacticGpaco__mon___00__closed__1_value_aux_0),((lean_object*)&lp_paco_Paco_tacticGpaco__mon___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(200, 209, 131, 98, 254, 234, 25, 112)}};
static const lean_object* lp_paco_Paco_tacticGpaco__mon___00__closed__1 = (const lean_object*)&lp_paco_Paco_tacticGpaco__mon___00__closed__1_value;
static const lean_string_object lp_paco_Paco_tacticGpaco__mon___00__closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "gpaco_mon "};
static const lean_object* lp_paco_Paco_tacticGpaco__mon___00__closed__2 = (const lean_object*)&lp_paco_Paco_tacticGpaco__mon___00__closed__2_value;
static const lean_ctor_object lp_paco_Paco_tacticGpaco__mon___00__closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 6}, .m_objs = {((lean_object*)&lp_paco_Paco_tacticGpaco__mon___00__closed__2_value),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* lp_paco_Paco_tacticGpaco__mon___00__closed__3 = (const lean_object*)&lp_paco_Paco_tacticGpaco__mon___00__closed__3_value;
static const lean_ctor_object lp_paco_Paco_tacticGpaco__mon___00__closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&lp_paco_Paco_tacticGunfold___00__closed__3_value),((lean_object*)&lp_paco_Paco_tacticGpaco__mon___00__closed__3_value),((lean_object*)&lp_paco_Paco_tacticGunfold___00__closed__8_value)}};
static const lean_object* lp_paco_Paco_tacticGpaco__mon___00__closed__4 = (const lean_object*)&lp_paco_Paco_tacticGpaco__mon___00__closed__4_value;
static const lean_ctor_object lp_paco_Paco_tacticGpaco__mon___00__closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 3}, .m_objs = {((lean_object*)&lp_paco_Paco_tacticGpaco__mon___00__closed__1_value),((lean_object*)(((size_t)(1022) << 1) | 1)),((lean_object*)&lp_paco_Paco_tacticGpaco__mon___00__closed__4_value)}};
static const lean_object* lp_paco_Paco_tacticGpaco__mon___00__closed__5 = (const lean_object*)&lp_paco_Paco_tacticGpaco__mon___00__closed__5_value;
LEAN_EXPORT const lean_object* lp_paco_Paco_tacticGpaco__mon__ = (const lean_object*)&lp_paco_Paco_tacticGpaco__mon___00__closed__5_value;
static const lean_string_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGpaco__mon____1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "Paco.gpaco2_mon"};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGpaco__mon____1___closed__0 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGpaco__mon____1___closed__0_value;
static lean_once_cell_t lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGpaco__mon____1___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGpaco__mon____1___closed__1;
static const lean_string_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGpaco__mon____1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "gpaco2_mon"};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGpaco__mon____1___closed__2 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGpaco__mon____1___closed__2_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGpaco__mon____1___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco_tacticGbase___closed__0_value),LEAN_SCALAR_PTR_LITERAL(100, 52, 204, 8, 114, 206, 33, 215)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGpaco__mon____1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGpaco__mon____1___closed__3_value_aux_0),((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGpaco__mon____1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(174, 102, 32, 89, 163, 71, 184, 231)}};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGpaco__mon____1___closed__3 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGpaco__mon____1___closed__3_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGpaco__mon____1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGpaco__mon____1___closed__3_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGpaco__mon____1___closed__4 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGpaco__mon____1___closed__4_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGpaco__mon____1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGpaco__mon____1___closed__4_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGpaco__mon____1___closed__5 = (const lean_object*)&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGpaco__mon____1___closed__5_value;
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGpaco__mon____1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGpaco__mon____1___boxed(lean_object*, lean_object*, lean_object*);
static lean_object* _init_lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__6(void){
_start:
{
lean_object* v___x_25_; lean_object* v___x_26_; 
v___x_25_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__5));
v___x_26_ = l_String_toRawSubstring_x27(v___x_25_);
return v___x_26_;
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1(lean_object* v_x_37_, lean_object* v_a_38_, lean_object* v_a_39_){
_start:
{
lean_object* v___x_40_; uint8_t v___x_41_; 
v___x_40_ = ((lean_object*)(lp_paco_Paco_tacticGbase___closed__2));
v___x_41_ = l_Lean_Syntax_isOfKind(v_x_37_, v___x_40_);
if (v___x_41_ == 0)
{
lean_object* v___x_42_; lean_object* v___x_43_; 
v___x_42_ = lean_box(1);
v___x_43_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_43_, 0, v___x_42_);
lean_ctor_set(v___x_43_, 1, v_a_39_);
return v___x_43_;
}
else
{
lean_object* v_quotContext_44_; lean_object* v_currMacroScope_45_; lean_object* v_ref_46_; uint8_t v___x_47_; lean_object* v___x_48_; lean_object* v___x_49_; lean_object* v___x_50_; lean_object* v___x_51_; lean_object* v___x_52_; lean_object* v___x_53_; lean_object* v___x_54_; lean_object* v___x_55_; lean_object* v___x_56_; lean_object* v___x_57_; lean_object* v___x_58_; 
v_quotContext_44_ = lean_ctor_get(v_a_38_, 1);
v_currMacroScope_45_ = lean_ctor_get(v_a_38_, 2);
v_ref_46_ = lean_ctor_get(v_a_38_, 5);
v___x_47_ = 0;
v___x_48_ = l_Lean_SourceInfo_fromRef(v_ref_46_, v___x_47_);
v___x_49_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__3));
v___x_50_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__4));
lean_inc_n(v___x_48_, 2);
v___x_51_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_51_, 0, v___x_48_);
lean_ctor_set(v___x_51_, 1, v___x_49_);
v___x_52_ = lean_obj_once(&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__6, &lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__6_once, _init_lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__6);
v___x_53_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__8));
lean_inc(v_currMacroScope_45_);
lean_inc(v_quotContext_44_);
v___x_54_ = l_Lean_addMacroScope(v_quotContext_44_, v___x_53_, v_currMacroScope_45_);
v___x_55_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__10));
v___x_56_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_56_, 0, v___x_48_);
lean_ctor_set(v___x_56_, 1, v___x_52_);
lean_ctor_set(v___x_56_, 2, v___x_54_);
lean_ctor_set(v___x_56_, 3, v___x_55_);
v___x_57_ = l_Lean_Syntax_node2(v___x_48_, v___x_50_, v___x_51_, v___x_56_);
v___x_58_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_58_, 0, v___x_57_);
lean_ctor_set(v___x_58_, 1, v_a_39_);
return v___x_58_;
}
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___boxed(lean_object* v_x_59_, lean_object* v_a_60_, lean_object* v_a_61_){
_start:
{
lean_object* v_res_62_; 
v_res_62_ = lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1(v_x_59_, v_a_60_, v_a_61_);
lean_dec_ref(v_a_60_);
return v_res_62_;
}
}
static lean_object* _init_lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGclo__1___closed__1(void){
_start:
{
lean_object* v___x_77_; lean_object* v___x_78_; 
v___x_77_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGclo__1___closed__0));
v___x_78_ = l_String_toRawSubstring_x27(v___x_77_);
return v___x_78_;
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGclo__1(lean_object* v_x_89_, lean_object* v_a_90_, lean_object* v_a_91_){
_start:
{
lean_object* v___x_92_; uint8_t v___x_93_; 
v___x_92_ = ((lean_object*)(lp_paco_Paco_tacticGclo___closed__1));
v___x_93_ = l_Lean_Syntax_isOfKind(v_x_89_, v___x_92_);
if (v___x_93_ == 0)
{
lean_object* v___x_94_; lean_object* v___x_95_; 
v___x_94_ = lean_box(1);
v___x_95_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_95_, 0, v___x_94_);
lean_ctor_set(v___x_95_, 1, v_a_91_);
return v___x_95_;
}
else
{
lean_object* v_quotContext_96_; lean_object* v_currMacroScope_97_; lean_object* v_ref_98_; uint8_t v___x_99_; lean_object* v___x_100_; lean_object* v___x_101_; lean_object* v___x_102_; lean_object* v___x_103_; lean_object* v___x_104_; lean_object* v___x_105_; lean_object* v___x_106_; lean_object* v___x_107_; lean_object* v___x_108_; lean_object* v___x_109_; lean_object* v___x_110_; 
v_quotContext_96_ = lean_ctor_get(v_a_90_, 1);
v_currMacroScope_97_ = lean_ctor_get(v_a_90_, 2);
v_ref_98_ = lean_ctor_get(v_a_90_, 5);
v___x_99_ = 0;
v___x_100_ = l_Lean_SourceInfo_fromRef(v_ref_98_, v___x_99_);
v___x_101_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__3));
v___x_102_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__4));
lean_inc_n(v___x_100_, 2);
v___x_103_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_103_, 0, v___x_100_);
lean_ctor_set(v___x_103_, 1, v___x_101_);
v___x_104_ = lean_obj_once(&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGclo__1___closed__1, &lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGclo__1___closed__1_once, _init_lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGclo__1___closed__1);
v___x_105_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGclo__1___closed__3));
lean_inc(v_currMacroScope_97_);
lean_inc(v_quotContext_96_);
v___x_106_ = l_Lean_addMacroScope(v_quotContext_96_, v___x_105_, v_currMacroScope_97_);
v___x_107_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGclo__1___closed__5));
v___x_108_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_108_, 0, v___x_100_);
lean_ctor_set(v___x_108_, 1, v___x_104_);
lean_ctor_set(v___x_108_, 2, v___x_106_);
lean_ctor_set(v___x_108_, 3, v___x_107_);
v___x_109_ = l_Lean_Syntax_node2(v___x_100_, v___x_102_, v___x_103_, v___x_108_);
v___x_110_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_110_, 0, v___x_109_);
lean_ctor_set(v___x_110_, 1, v_a_91_);
return v___x_110_;
}
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGclo__1___boxed(lean_object* v_x_111_, lean_object* v_a_112_, lean_object* v_a_113_){
_start:
{
lean_object* v_res_114_; 
v_res_114_ = lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGclo__1(v_x_111_, v_a_112_, v_a_113_);
lean_dec_ref(v_a_112_);
return v_res_114_;
}
}
static lean_object* _init_lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGrclo__1___closed__1(void){
_start:
{
lean_object* v___x_129_; lean_object* v___x_130_; 
v___x_129_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGrclo__1___closed__0));
v___x_130_ = l_String_toRawSubstring_x27(v___x_129_);
return v___x_130_;
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGrclo__1(lean_object* v_x_141_, lean_object* v_a_142_, lean_object* v_a_143_){
_start:
{
lean_object* v___x_144_; uint8_t v___x_145_; 
v___x_144_ = ((lean_object*)(lp_paco_Paco_tacticGrclo___closed__1));
v___x_145_ = l_Lean_Syntax_isOfKind(v_x_141_, v___x_144_);
if (v___x_145_ == 0)
{
lean_object* v___x_146_; lean_object* v___x_147_; 
v___x_146_ = lean_box(1);
v___x_147_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_147_, 0, v___x_146_);
lean_ctor_set(v___x_147_, 1, v_a_143_);
return v___x_147_;
}
else
{
lean_object* v_quotContext_148_; lean_object* v_currMacroScope_149_; lean_object* v_ref_150_; uint8_t v___x_151_; lean_object* v___x_152_; lean_object* v___x_153_; lean_object* v___x_154_; lean_object* v___x_155_; lean_object* v___x_156_; lean_object* v___x_157_; lean_object* v___x_158_; lean_object* v___x_159_; lean_object* v___x_160_; lean_object* v___x_161_; lean_object* v___x_162_; 
v_quotContext_148_ = lean_ctor_get(v_a_142_, 1);
v_currMacroScope_149_ = lean_ctor_get(v_a_142_, 2);
v_ref_150_ = lean_ctor_get(v_a_142_, 5);
v___x_151_ = 0;
v___x_152_ = l_Lean_SourceInfo_fromRef(v_ref_150_, v___x_151_);
v___x_153_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__3));
v___x_154_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__4));
lean_inc_n(v___x_152_, 2);
v___x_155_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_155_, 0, v___x_152_);
lean_ctor_set(v___x_155_, 1, v___x_153_);
v___x_156_ = lean_obj_once(&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGrclo__1___closed__1, &lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGrclo__1___closed__1_once, _init_lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGrclo__1___closed__1);
v___x_157_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGrclo__1___closed__3));
lean_inc(v_currMacroScope_149_);
lean_inc(v_quotContext_148_);
v___x_158_ = l_Lean_addMacroScope(v_quotContext_148_, v___x_157_, v_currMacroScope_149_);
v___x_159_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGrclo__1___closed__5));
v___x_160_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_160_, 0, v___x_152_);
lean_ctor_set(v___x_160_, 1, v___x_156_);
lean_ctor_set(v___x_160_, 2, v___x_158_);
lean_ctor_set(v___x_160_, 3, v___x_159_);
v___x_161_ = l_Lean_Syntax_node2(v___x_152_, v___x_154_, v___x_155_, v___x_160_);
v___x_162_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_162_, 0, v___x_161_);
lean_ctor_set(v___x_162_, 1, v_a_143_);
return v___x_162_;
}
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGrclo__1___boxed(lean_object* v_x_163_, lean_object* v_a_164_, lean_object* v_a_165_){
_start:
{
lean_object* v_res_166_; 
v_res_166_ = lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGrclo__1(v_x_163_, v_a_164_, v_a_165_);
lean_dec_ref(v_a_164_);
return v_res_166_;
}
}
static lean_object* _init_lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__3(void){
_start:
{
lean_object* v___x_187_; lean_object* v___x_188_; 
v___x_187_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__2));
v___x_188_ = l_String_toRawSubstring_x27(v___x_187_);
return v___x_188_;
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1(lean_object* v_x_227_, lean_object* v_a_228_, lean_object* v_a_229_){
_start:
{
lean_object* v___x_230_; uint8_t v___x_231_; 
v___x_230_ = ((lean_object*)(lp_paco_Paco_tacticGstep___closed__1));
v___x_231_ = l_Lean_Syntax_isOfKind(v_x_227_, v___x_230_);
if (v___x_231_ == 0)
{
lean_object* v___x_232_; lean_object* v___x_233_; 
v___x_232_ = lean_box(1);
v___x_233_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_233_, 0, v___x_232_);
lean_ctor_set(v___x_233_, 1, v_a_229_);
return v___x_233_;
}
else
{
lean_object* v_quotContext_234_; lean_object* v_currMacroScope_235_; lean_object* v_ref_236_; uint8_t v___x_237_; lean_object* v___x_238_; lean_object* v___x_239_; lean_object* v___x_240_; lean_object* v___x_241_; lean_object* v___x_242_; lean_object* v___x_243_; lean_object* v___x_244_; lean_object* v___x_245_; lean_object* v___x_246_; lean_object* v___x_247_; lean_object* v___x_248_; lean_object* v___x_249_; lean_object* v___x_250_; lean_object* v___x_251_; lean_object* v___x_252_; lean_object* v___x_253_; lean_object* v___x_254_; lean_object* v___x_255_; lean_object* v___x_256_; lean_object* v___x_257_; lean_object* v___x_258_; lean_object* v___x_259_; lean_object* v___x_260_; lean_object* v___x_261_; lean_object* v___x_262_; lean_object* v___x_263_; lean_object* v___x_264_; lean_object* v___x_265_; lean_object* v___x_266_; 
v_quotContext_234_ = lean_ctor_get(v_a_228_, 1);
v_currMacroScope_235_ = lean_ctor_get(v_a_228_, 2);
v_ref_236_ = lean_ctor_get(v_a_228_, 5);
v___x_237_ = 0;
v___x_238_ = l_Lean_SourceInfo_fromRef(v_ref_236_, v___x_237_);
v___x_239_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__1));
v___x_240_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__3));
v___x_241_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__4));
lean_inc_n(v___x_238_, 11);
v___x_242_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_242_, 0, v___x_238_);
lean_ctor_set(v___x_242_, 1, v___x_240_);
v___x_243_ = lean_obj_once(&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__3, &lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__3_once, _init_lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__3);
v___x_244_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__5));
lean_inc(v_currMacroScope_235_);
lean_inc(v_quotContext_234_);
v___x_245_ = l_Lean_addMacroScope(v_quotContext_234_, v___x_244_, v_currMacroScope_235_);
v___x_246_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__7));
v___x_247_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_247_, 0, v___x_238_);
lean_ctor_set(v___x_247_, 1, v___x_243_);
lean_ctor_set(v___x_247_, 2, v___x_245_);
lean_ctor_set(v___x_247_, 3, v___x_246_);
v___x_248_ = l_Lean_Syntax_node2(v___x_238_, v___x_241_, v___x_242_, v___x_247_);
v___x_249_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__8));
v___x_250_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_250_, 0, v___x_238_);
lean_ctor_set(v___x_250_, 1, v___x_249_);
v___x_251_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__10));
v___x_252_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__11));
v___x_253_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_253_, 0, v___x_238_);
lean_ctor_set(v___x_253_, 1, v___x_252_);
v___x_254_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__13));
v___x_255_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__15));
v___x_256_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__17));
v___x_257_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__19));
v___x_258_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__20));
v___x_259_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_259_, 0, v___x_238_);
lean_ctor_set(v___x_259_, 1, v___x_258_);
v___x_260_ = l_Lean_Syntax_node1(v___x_238_, v___x_257_, v___x_259_);
v___x_261_ = l_Lean_Syntax_node1(v___x_238_, v___x_256_, v___x_260_);
v___x_262_ = l_Lean_Syntax_node1(v___x_238_, v___x_255_, v___x_261_);
v___x_263_ = l_Lean_Syntax_node1(v___x_238_, v___x_254_, v___x_262_);
v___x_264_ = l_Lean_Syntax_node2(v___x_238_, v___x_251_, v___x_253_, v___x_263_);
v___x_265_ = l_Lean_Syntax_node3(v___x_238_, v___x_239_, v___x_248_, v___x_250_, v___x_264_);
v___x_266_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_266_, 0, v___x_265_);
lean_ctor_set(v___x_266_, 1, v_a_229_);
return v___x_266_;
}
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___boxed(lean_object* v_x_267_, lean_object* v_a_268_, lean_object* v_a_269_){
_start:
{
lean_object* v_res_270_; 
v_res_270_ = lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1(v_x_267_, v_a_268_, v_a_269_);
lean_dec_ref(v_a_268_);
return v_res_270_;
}
}
static lean_object* _init_lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGfinal__1___closed__1(void){
_start:
{
lean_object* v___x_285_; lean_object* v___x_286_; 
v___x_285_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGfinal__1___closed__0));
v___x_286_ = l_String_toRawSubstring_x27(v___x_285_);
return v___x_286_;
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGfinal__1(lean_object* v_x_297_, lean_object* v_a_298_, lean_object* v_a_299_){
_start:
{
lean_object* v___x_300_; uint8_t v___x_301_; 
v___x_300_ = ((lean_object*)(lp_paco_Paco_tacticGfinal___closed__1));
v___x_301_ = l_Lean_Syntax_isOfKind(v_x_297_, v___x_300_);
if (v___x_301_ == 0)
{
lean_object* v___x_302_; lean_object* v___x_303_; 
v___x_302_ = lean_box(1);
v___x_303_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_303_, 0, v___x_302_);
lean_ctor_set(v___x_303_, 1, v_a_299_);
return v___x_303_;
}
else
{
lean_object* v_quotContext_304_; lean_object* v_currMacroScope_305_; lean_object* v_ref_306_; uint8_t v___x_307_; lean_object* v___x_308_; lean_object* v___x_309_; lean_object* v___x_310_; lean_object* v___x_311_; lean_object* v___x_312_; lean_object* v___x_313_; lean_object* v___x_314_; lean_object* v___x_315_; lean_object* v___x_316_; lean_object* v___x_317_; lean_object* v___x_318_; lean_object* v___x_319_; lean_object* v___x_320_; lean_object* v___x_321_; lean_object* v___x_322_; lean_object* v___x_323_; lean_object* v___x_324_; lean_object* v___x_325_; lean_object* v___x_326_; lean_object* v___x_327_; lean_object* v___x_328_; lean_object* v___x_329_; lean_object* v___x_330_; lean_object* v___x_331_; lean_object* v___x_332_; lean_object* v___x_333_; lean_object* v___x_334_; lean_object* v___x_335_; lean_object* v___x_336_; 
v_quotContext_304_ = lean_ctor_get(v_a_298_, 1);
v_currMacroScope_305_ = lean_ctor_get(v_a_298_, 2);
v_ref_306_ = lean_ctor_get(v_a_298_, 5);
v___x_307_ = 0;
v___x_308_ = l_Lean_SourceInfo_fromRef(v_ref_306_, v___x_307_);
v___x_309_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__1));
v___x_310_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__3));
v___x_311_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__4));
lean_inc_n(v___x_308_, 11);
v___x_312_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_312_, 0, v___x_308_);
lean_ctor_set(v___x_312_, 1, v___x_310_);
v___x_313_ = lean_obj_once(&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGfinal__1___closed__1, &lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGfinal__1___closed__1_once, _init_lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGfinal__1___closed__1);
v___x_314_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGfinal__1___closed__3));
lean_inc(v_currMacroScope_305_);
lean_inc(v_quotContext_304_);
v___x_315_ = l_Lean_addMacroScope(v_quotContext_304_, v___x_314_, v_currMacroScope_305_);
v___x_316_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGfinal__1___closed__5));
v___x_317_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_317_, 0, v___x_308_);
lean_ctor_set(v___x_317_, 1, v___x_313_);
lean_ctor_set(v___x_317_, 2, v___x_315_);
lean_ctor_set(v___x_317_, 3, v___x_316_);
v___x_318_ = l_Lean_Syntax_node2(v___x_308_, v___x_311_, v___x_312_, v___x_317_);
v___x_319_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__8));
v___x_320_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_320_, 0, v___x_308_);
lean_ctor_set(v___x_320_, 1, v___x_319_);
v___x_321_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__10));
v___x_322_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__11));
v___x_323_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_323_, 0, v___x_308_);
lean_ctor_set(v___x_323_, 1, v___x_322_);
v___x_324_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__13));
v___x_325_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__15));
v___x_326_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__17));
v___x_327_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__19));
v___x_328_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__20));
v___x_329_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_329_, 0, v___x_308_);
lean_ctor_set(v___x_329_, 1, v___x_328_);
v___x_330_ = l_Lean_Syntax_node1(v___x_308_, v___x_327_, v___x_329_);
v___x_331_ = l_Lean_Syntax_node1(v___x_308_, v___x_326_, v___x_330_);
v___x_332_ = l_Lean_Syntax_node1(v___x_308_, v___x_325_, v___x_331_);
v___x_333_ = l_Lean_Syntax_node1(v___x_308_, v___x_324_, v___x_332_);
v___x_334_ = l_Lean_Syntax_node2(v___x_308_, v___x_321_, v___x_323_, v___x_333_);
v___x_335_ = l_Lean_Syntax_node3(v___x_308_, v___x_309_, v___x_318_, v___x_320_, v___x_334_);
v___x_336_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_336_, 0, v___x_335_);
lean_ctor_set(v___x_336_, 1, v_a_299_);
return v___x_336_;
}
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGfinal__1___boxed(lean_object* v_x_337_, lean_object* v_a_338_, lean_object* v_a_339_){
_start:
{
lean_object* v_res_340_; 
v_res_340_ = lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGfinal__1(v_x_337_, v_a_338_, v_a_339_);
lean_dec_ref(v_a_338_);
return v_res_340_;
}
}
static lean_object* _init_lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__11(void){
_start:
{
lean_object* v___x_397_; 
v___x_397_ = l_Array_mkArray0(lean_box(0));
return v___x_397_;
}
}
static lean_object* _init_lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__16(void){
_start:
{
lean_object* v___x_406_; lean_object* v___x_407_; 
v___x_406_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__15));
v___x_407_ = l_String_toRawSubstring_x27(v___x_406_);
return v___x_407_;
}
}
static lean_object* _init_lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__30(void){
_start:
{
lean_object* v___x_436_; lean_object* v___x_437_; 
v___x_436_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__29));
v___x_437_ = l_String_toRawSubstring_x27(v___x_436_);
return v___x_437_;
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1(lean_object* v_x_453_, lean_object* v_a_454_, lean_object* v_a_455_){
_start:
{
lean_object* v___x_456_; uint8_t v___x_457_; 
v___x_456_ = ((lean_object*)(lp_paco_Paco_tacticGunfold___00__closed__1));
lean_inc(v_x_453_);
v___x_457_ = l_Lean_Syntax_isOfKind(v_x_453_, v___x_456_);
if (v___x_457_ == 0)
{
lean_object* v___x_458_; lean_object* v___x_459_; 
lean_dec(v_x_453_);
v___x_458_ = lean_box(1);
v___x_459_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_459_, 0, v___x_458_);
lean_ctor_set(v___x_459_, 1, v_a_455_);
return v___x_459_;
}
else
{
lean_object* v___x_460_; lean_object* v___x_461_; lean_object* v___x_462_; uint8_t v___x_463_; 
v___x_460_ = lean_unsigned_to_nat(1u);
v___x_461_ = l_Lean_Syntax_getArg(v_x_453_, v___x_460_);
lean_dec(v_x_453_);
v___x_462_ = ((lean_object*)(lp_paco_Paco_tacticGunfold___00__closed__7));
lean_inc(v___x_461_);
v___x_463_ = l_Lean_Syntax_isOfKind(v___x_461_, v___x_462_);
if (v___x_463_ == 0)
{
lean_object* v___x_464_; lean_object* v___x_465_; 
lean_dec(v___x_461_);
v___x_464_ = lean_box(1);
v___x_465_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_465_, 0, v___x_464_);
lean_ctor_set(v___x_465_, 1, v_a_455_);
return v___x_465_;
}
else
{
lean_object* v_quotContext_466_; lean_object* v_currMacroScope_467_; lean_object* v_ref_468_; uint8_t v___x_469_; lean_object* v___x_470_; lean_object* v___x_471_; lean_object* v___x_472_; lean_object* v___x_473_; lean_object* v___x_474_; lean_object* v___x_475_; lean_object* v___x_476_; lean_object* v___x_477_; lean_object* v___x_478_; lean_object* v___x_479_; lean_object* v___x_480_; lean_object* v___x_481_; lean_object* v___x_482_; lean_object* v___x_483_; lean_object* v___x_484_; lean_object* v___x_485_; lean_object* v___x_486_; lean_object* v___x_487_; lean_object* v___x_488_; lean_object* v___x_489_; lean_object* v___x_490_; lean_object* v___x_491_; lean_object* v___x_492_; lean_object* v___x_493_; lean_object* v___x_494_; lean_object* v___x_495_; lean_object* v___x_496_; lean_object* v___x_497_; lean_object* v___x_498_; lean_object* v___x_499_; lean_object* v___x_500_; lean_object* v___x_501_; lean_object* v___x_502_; lean_object* v___x_503_; lean_object* v___x_504_; lean_object* v___x_505_; lean_object* v___x_506_; lean_object* v___x_507_; lean_object* v___x_508_; lean_object* v___x_509_; lean_object* v___x_510_; lean_object* v___x_511_; lean_object* v___x_512_; lean_object* v___x_513_; lean_object* v___x_514_; lean_object* v___x_515_; lean_object* v___x_516_; lean_object* v___x_517_; lean_object* v___x_518_; lean_object* v___x_519_; lean_object* v___x_520_; lean_object* v___x_521_; lean_object* v___x_522_; lean_object* v___x_523_; lean_object* v___x_524_; lean_object* v___x_525_; lean_object* v___x_526_; 
v_quotContext_466_ = lean_ctor_get(v_a_454_, 1);
v_currMacroScope_467_ = lean_ctor_get(v_a_454_, 2);
v_ref_468_ = lean_ctor_get(v_a_454_, 5);
v___x_469_ = 0;
v___x_470_ = l_Lean_SourceInfo_fromRef(v_ref_468_, v___x_469_);
v___x_471_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__0));
v___x_472_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__1));
lean_inc_n(v___x_470_, 24);
v___x_473_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_473_, 0, v___x_470_);
lean_ctor_set(v___x_473_, 1, v___x_471_);
v___x_474_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__4));
v___x_475_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__6));
v___x_476_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__8));
v___x_477_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__10));
lean_inc(v___x_461_);
v___x_478_ = l_Lean_Syntax_node1(v___x_470_, v___x_476_, v___x_461_);
v___x_479_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__17));
v___x_480_ = lean_obj_once(&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__11, &lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__11_once, _init_lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__11);
v___x_481_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_481_, 0, v___x_470_);
lean_ctor_set(v___x_481_, 1, v___x_479_);
lean_ctor_set(v___x_481_, 2, v___x_480_);
v___x_482_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__12));
v___x_483_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_483_, 0, v___x_470_);
lean_ctor_set(v___x_483_, 1, v___x_482_);
v___x_484_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__14));
v___x_485_ = lean_obj_once(&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__16, &lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__16_once, _init_lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__16);
v___x_486_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__18));
lean_inc_n(v_currMacroScope_467_, 2);
lean_inc_n(v_quotContext_466_, 2);
v___x_487_ = l_Lean_addMacroScope(v_quotContext_466_, v___x_486_, v_currMacroScope_467_);
v___x_488_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__20));
v___x_489_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_489_, 0, v___x_470_);
lean_ctor_set(v___x_489_, 1, v___x_485_);
lean_ctor_set(v___x_489_, 2, v___x_487_);
lean_ctor_set(v___x_489_, 3, v___x_488_);
v___x_490_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__21));
v___x_491_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_491_, 0, v___x_470_);
lean_ctor_set(v___x_491_, 1, v___x_490_);
v___x_492_ = l_Lean_Syntax_node1(v___x_470_, v___x_477_, v___x_491_);
v___x_493_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__23));
v___x_494_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__25));
v___x_495_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__26));
v___x_496_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_496_, 0, v___x_470_);
lean_ctor_set(v___x_496_, 1, v___x_495_);
v___x_497_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__28));
v___x_498_ = lean_obj_once(&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__30, &lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__30_once, _init_lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__30);
v___x_499_ = lean_box(0);
v___x_500_ = l_Lean_addMacroScope(v_quotContext_466_, v___x_499_, v_currMacroScope_467_);
v___x_501_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__33));
v___x_502_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_502_, 0, v___x_470_);
lean_ctor_set(v___x_502_, 1, v___x_498_);
lean_ctor_set(v___x_502_, 2, v___x_500_);
lean_ctor_set(v___x_502_, 3, v___x_501_);
v___x_503_ = l_Lean_Syntax_node1(v___x_470_, v___x_497_, v___x_502_);
v___x_504_ = l_Lean_Syntax_node2(v___x_470_, v___x_494_, v___x_496_, v___x_503_);
v___x_505_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__35));
v___x_506_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__36));
v___x_507_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_507_, 0, v___x_470_);
lean_ctor_set(v___x_507_, 1, v___x_506_);
v___x_508_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__13));
v___x_509_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__15));
v___x_510_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__19));
v___x_511_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__20));
v___x_512_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_512_, 0, v___x_470_);
lean_ctor_set(v___x_512_, 1, v___x_511_);
v___x_513_ = l_Lean_Syntax_node1(v___x_470_, v___x_510_, v___x_512_);
v___x_514_ = l_Lean_Syntax_node1(v___x_470_, v___x_479_, v___x_513_);
v___x_515_ = l_Lean_Syntax_node1(v___x_470_, v___x_509_, v___x_514_);
v___x_516_ = l_Lean_Syntax_node1(v___x_470_, v___x_508_, v___x_515_);
v___x_517_ = l_Lean_Syntax_node2(v___x_470_, v___x_505_, v___x_507_, v___x_516_);
v___x_518_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__37));
v___x_519_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_519_, 0, v___x_470_);
lean_ctor_set(v___x_519_, 1, v___x_518_);
v___x_520_ = l_Lean_Syntax_node3(v___x_470_, v___x_493_, v___x_504_, v___x_517_, v___x_519_);
lean_inc_n(v___x_492_, 5);
v___x_521_ = l_Lean_Syntax_node8(v___x_470_, v___x_479_, v___x_492_, v___x_492_, v___x_520_, v___x_492_, v___x_492_, v___x_492_, v___x_492_, v___x_461_);
v___x_522_ = l_Lean_Syntax_node2(v___x_470_, v___x_484_, v___x_489_, v___x_521_);
lean_inc_ref(v___x_481_);
v___x_523_ = l_Lean_Syntax_node5(v___x_470_, v___x_475_, v___x_478_, v___x_481_, v___x_481_, v___x_483_, v___x_522_);
v___x_524_ = l_Lean_Syntax_node1(v___x_470_, v___x_474_, v___x_523_);
v___x_525_ = l_Lean_Syntax_node2(v___x_470_, v___x_472_, v___x_473_, v___x_524_);
v___x_526_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_526_, 0, v___x_525_);
lean_ctor_set(v___x_526_, 1, v_a_455_);
return v___x_526_;
}
}
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___boxed(lean_object* v_x_527_, lean_object* v_a_528_, lean_object* v_a_529_){
_start:
{
lean_object* v_res_530_; 
v_res_530_ = lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1(v_x_527_, v_a_528_, v_a_529_);
lean_dec_ref(v_a_528_);
return v_res_530_;
}
}
static lean_object* _init_lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGupaco__1___closed__1(void){
_start:
{
lean_object* v___x_545_; lean_object* v___x_546_; 
v___x_545_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGupaco__1___closed__0));
v___x_546_ = l_String_toRawSubstring_x27(v___x_545_);
return v___x_546_;
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGupaco__1(lean_object* v_x_557_, lean_object* v_a_558_, lean_object* v_a_559_){
_start:
{
lean_object* v___x_560_; uint8_t v___x_561_; 
v___x_560_ = ((lean_object*)(lp_paco_Paco_tacticGupaco___closed__1));
v___x_561_ = l_Lean_Syntax_isOfKind(v_x_557_, v___x_560_);
if (v___x_561_ == 0)
{
lean_object* v___x_562_; lean_object* v___x_563_; 
v___x_562_ = lean_box(1);
v___x_563_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_563_, 0, v___x_562_);
lean_ctor_set(v___x_563_, 1, v_a_559_);
return v___x_563_;
}
else
{
lean_object* v_quotContext_564_; lean_object* v_currMacroScope_565_; lean_object* v_ref_566_; uint8_t v___x_567_; lean_object* v___x_568_; lean_object* v___x_569_; lean_object* v___x_570_; lean_object* v___x_571_; lean_object* v___x_572_; lean_object* v___x_573_; lean_object* v___x_574_; lean_object* v___x_575_; lean_object* v___x_576_; lean_object* v___x_577_; lean_object* v___x_578_; lean_object* v___x_579_; lean_object* v___x_580_; lean_object* v___x_581_; lean_object* v___x_582_; lean_object* v___x_583_; lean_object* v___x_584_; lean_object* v___x_585_; lean_object* v___x_586_; lean_object* v___x_587_; lean_object* v___x_588_; lean_object* v___x_589_; lean_object* v___x_590_; lean_object* v___x_591_; lean_object* v___x_592_; lean_object* v___x_593_; lean_object* v___x_594_; lean_object* v___x_595_; lean_object* v___x_596_; 
v_quotContext_564_ = lean_ctor_get(v_a_558_, 1);
v_currMacroScope_565_ = lean_ctor_get(v_a_558_, 2);
v_ref_566_ = lean_ctor_get(v_a_558_, 5);
v___x_567_ = 0;
v___x_568_ = l_Lean_SourceInfo_fromRef(v_ref_566_, v___x_567_);
v___x_569_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__1));
v___x_570_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__3));
v___x_571_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__4));
lean_inc_n(v___x_568_, 11);
v___x_572_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_572_, 0, v___x_568_);
lean_ctor_set(v___x_572_, 1, v___x_570_);
v___x_573_ = lean_obj_once(&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGupaco__1___closed__1, &lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGupaco__1___closed__1_once, _init_lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGupaco__1___closed__1);
v___x_574_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGupaco__1___closed__3));
lean_inc(v_currMacroScope_565_);
lean_inc(v_quotContext_564_);
v___x_575_ = l_Lean_addMacroScope(v_quotContext_564_, v___x_574_, v_currMacroScope_565_);
v___x_576_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGupaco__1___closed__5));
v___x_577_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_577_, 0, v___x_568_);
lean_ctor_set(v___x_577_, 1, v___x_573_);
lean_ctor_set(v___x_577_, 2, v___x_575_);
lean_ctor_set(v___x_577_, 3, v___x_576_);
v___x_578_ = l_Lean_Syntax_node2(v___x_568_, v___x_571_, v___x_572_, v___x_577_);
v___x_579_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__8));
v___x_580_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_580_, 0, v___x_568_);
lean_ctor_set(v___x_580_, 1, v___x_579_);
v___x_581_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__10));
v___x_582_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__11));
v___x_583_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_583_, 0, v___x_568_);
lean_ctor_set(v___x_583_, 1, v___x_582_);
v___x_584_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__13));
v___x_585_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__15));
v___x_586_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__17));
v___x_587_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__19));
v___x_588_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__20));
v___x_589_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_589_, 0, v___x_568_);
lean_ctor_set(v___x_589_, 1, v___x_588_);
v___x_590_ = l_Lean_Syntax_node1(v___x_568_, v___x_587_, v___x_589_);
v___x_591_ = l_Lean_Syntax_node1(v___x_568_, v___x_586_, v___x_590_);
v___x_592_ = l_Lean_Syntax_node1(v___x_568_, v___x_585_, v___x_591_);
v___x_593_ = l_Lean_Syntax_node1(v___x_568_, v___x_584_, v___x_592_);
v___x_594_ = l_Lean_Syntax_node2(v___x_568_, v___x_581_, v___x_583_, v___x_593_);
v___x_595_ = l_Lean_Syntax_node3(v___x_568_, v___x_569_, v___x_578_, v___x_580_, v___x_594_);
v___x_596_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_596_, 0, v___x_595_);
lean_ctor_set(v___x_596_, 1, v_a_559_);
return v___x_596_;
}
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGupaco__1___boxed(lean_object* v_x_597_, lean_object* v_a_598_, lean_object* v_a_599_){
_start:
{
lean_object* v_res_600_; 
v_res_600_ = lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGupaco__1(v_x_597_, v_a_598_, v_a_599_);
lean_dec_ref(v_a_598_);
return v_res_600_;
}
}
static lean_object* _init_lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGuclo____1___closed__1(void){
_start:
{
lean_object* v___x_625_; lean_object* v___x_626_; 
v___x_625_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGuclo____1___closed__0));
v___x_626_ = l_String_toRawSubstring_x27(v___x_625_);
return v___x_626_;
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGuclo____1(lean_object* v_x_644_, lean_object* v_a_645_, lean_object* v_a_646_){
_start:
{
lean_object* v___x_647_; uint8_t v___x_648_; 
v___x_647_ = ((lean_object*)(lp_paco_Paco_tacticGuclo___00__closed__1));
lean_inc(v_x_644_);
v___x_648_ = l_Lean_Syntax_isOfKind(v_x_644_, v___x_647_);
if (v___x_648_ == 0)
{
lean_object* v___x_649_; lean_object* v___x_650_; 
lean_dec(v_x_644_);
v___x_649_ = lean_box(1);
v___x_650_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_650_, 0, v___x_649_);
lean_ctor_set(v___x_650_, 1, v_a_646_);
return v___x_650_;
}
else
{
lean_object* v_quotContext_651_; lean_object* v_currMacroScope_652_; lean_object* v_ref_653_; lean_object* v___x_654_; lean_object* v___x_655_; uint8_t v___x_656_; lean_object* v___x_657_; lean_object* v___x_658_; lean_object* v___x_659_; lean_object* v___x_660_; lean_object* v___x_661_; lean_object* v___x_662_; lean_object* v___x_663_; lean_object* v___x_664_; lean_object* v___x_665_; lean_object* v___x_666_; lean_object* v___x_667_; lean_object* v___x_668_; lean_object* v___x_669_; lean_object* v___x_670_; lean_object* v___x_671_; lean_object* v___x_672_; lean_object* v___x_673_; lean_object* v___x_674_; lean_object* v___x_675_; lean_object* v___x_676_; lean_object* v___x_677_; lean_object* v___x_678_; lean_object* v___x_679_; lean_object* v___x_680_; lean_object* v___x_681_; lean_object* v___x_682_; lean_object* v___x_683_; lean_object* v___x_684_; lean_object* v___x_685_; lean_object* v___x_686_; lean_object* v___x_687_; lean_object* v___x_688_; lean_object* v___x_689_; lean_object* v___x_690_; lean_object* v___x_691_; 
v_quotContext_651_ = lean_ctor_get(v_a_645_, 1);
v_currMacroScope_652_ = lean_ctor_get(v_a_645_, 2);
v_ref_653_ = lean_ctor_get(v_a_645_, 5);
v___x_654_ = lean_unsigned_to_nat(1u);
v___x_655_ = l_Lean_Syntax_getArg(v_x_644_, v___x_654_);
lean_dec(v_x_644_);
v___x_656_ = 0;
v___x_657_ = l_Lean_SourceInfo_fromRef(v_ref_653_, v___x_656_);
v___x_658_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__1));
v___x_659_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__3));
v___x_660_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__4));
lean_inc_n(v___x_657_, 14);
v___x_661_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_661_, 0, v___x_657_);
lean_ctor_set(v___x_661_, 1, v___x_659_);
v___x_662_ = lean_obj_once(&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGuclo____1___closed__1, &lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGuclo____1___closed__1_once, _init_lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGuclo____1___closed__1);
v___x_663_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGuclo____1___closed__3));
lean_inc(v_currMacroScope_652_);
lean_inc(v_quotContext_651_);
v___x_664_ = l_Lean_addMacroScope(v_quotContext_651_, v___x_663_, v_currMacroScope_652_);
v___x_665_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGuclo____1___closed__5));
v___x_666_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_666_, 0, v___x_657_);
lean_ctor_set(v___x_666_, 1, v___x_662_);
lean_ctor_set(v___x_666_, 2, v___x_664_);
lean_ctor_set(v___x_666_, 3, v___x_665_);
v___x_667_ = l_Lean_Syntax_node2(v___x_657_, v___x_660_, v___x_661_, v___x_666_);
v___x_668_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__8));
v___x_669_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_669_, 0, v___x_657_);
lean_ctor_set(v___x_669_, 1, v___x_668_);
v___x_670_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__10));
v___x_671_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__11));
v___x_672_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_672_, 0, v___x_657_);
lean_ctor_set(v___x_672_, 1, v___x_671_);
v___x_673_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__13));
v___x_674_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__15));
v___x_675_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__17));
v___x_676_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__19));
v___x_677_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__20));
v___x_678_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_678_, 0, v___x_657_);
lean_ctor_set(v___x_678_, 1, v___x_677_);
v___x_679_ = l_Lean_Syntax_node1(v___x_657_, v___x_676_, v___x_678_);
v___x_680_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGuclo____1___closed__6));
v___x_681_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_681_, 0, v___x_657_);
lean_ctor_set(v___x_681_, 1, v___x_680_);
v___x_682_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGuclo____1___closed__7));
v___x_683_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGuclo____1___closed__8));
v___x_684_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_684_, 0, v___x_657_);
lean_ctor_set(v___x_684_, 1, v___x_682_);
v___x_685_ = l_Lean_Syntax_node2(v___x_657_, v___x_683_, v___x_684_, v___x_655_);
v___x_686_ = l_Lean_Syntax_node3(v___x_657_, v___x_675_, v___x_679_, v___x_681_, v___x_685_);
v___x_687_ = l_Lean_Syntax_node1(v___x_657_, v___x_674_, v___x_686_);
v___x_688_ = l_Lean_Syntax_node1(v___x_657_, v___x_673_, v___x_687_);
v___x_689_ = l_Lean_Syntax_node2(v___x_657_, v___x_670_, v___x_672_, v___x_688_);
v___x_690_ = l_Lean_Syntax_node3(v___x_657_, v___x_658_, v___x_667_, v___x_669_, v___x_689_);
v___x_691_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_691_, 0, v___x_690_);
lean_ctor_set(v___x_691_, 1, v_a_646_);
return v___x_691_;
}
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGuclo____1___boxed(lean_object* v_x_692_, lean_object* v_a_693_, lean_object* v_a_694_){
_start:
{
lean_object* v_res_695_; 
v_res_695_ = lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGuclo____1(v_x_692_, v_a_693_, v_a_694_);
lean_dec_ref(v_a_693_);
return v_res_695_;
}
}
static lean_object* _init_lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGcofix2____1___closed__1(void){
_start:
{
lean_object* v___x_714_; lean_object* v___x_715_; 
v___x_714_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGcofix2____1___closed__0));
v___x_715_ = l_String_toRawSubstring_x27(v___x_714_);
return v___x_715_;
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGcofix2____1(lean_object* v_x_732_, lean_object* v_a_733_, lean_object* v_a_734_){
_start:
{
lean_object* v___x_735_; uint8_t v___x_736_; 
v___x_735_ = ((lean_object*)(lp_paco_Paco_tacticGcofix2___00__closed__1));
lean_inc(v_x_732_);
v___x_736_ = l_Lean_Syntax_isOfKind(v_x_732_, v___x_735_);
if (v___x_736_ == 0)
{
lean_object* v___x_737_; lean_object* v___x_738_; 
lean_dec(v_x_732_);
v___x_737_ = lean_box(1);
v___x_738_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_738_, 0, v___x_737_);
lean_ctor_set(v___x_738_, 1, v_a_734_);
return v___x_738_;
}
else
{
lean_object* v___x_739_; lean_object* v___x_740_; lean_object* v___x_741_; uint8_t v___x_742_; 
v___x_739_ = lean_unsigned_to_nat(1u);
v___x_740_ = l_Lean_Syntax_getArg(v_x_732_, v___x_739_);
lean_dec(v_x_732_);
v___x_741_ = ((lean_object*)(lp_paco_Paco_tacticGunfold___00__closed__7));
lean_inc(v___x_740_);
v___x_742_ = l_Lean_Syntax_isOfKind(v___x_740_, v___x_741_);
if (v___x_742_ == 0)
{
lean_object* v___x_743_; lean_object* v___x_744_; 
lean_dec(v___x_740_);
v___x_743_ = lean_box(1);
v___x_744_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_744_, 0, v___x_743_);
lean_ctor_set(v___x_744_, 1, v_a_734_);
return v___x_744_;
}
else
{
lean_object* v_quotContext_745_; lean_object* v_currMacroScope_746_; lean_object* v_ref_747_; uint8_t v___x_748_; lean_object* v___x_749_; lean_object* v___x_750_; lean_object* v___x_751_; lean_object* v___x_752_; lean_object* v___x_753_; lean_object* v___x_754_; lean_object* v___x_755_; lean_object* v___x_756_; lean_object* v___x_757_; lean_object* v___x_758_; lean_object* v___x_759_; lean_object* v___x_760_; lean_object* v___x_761_; lean_object* v___x_762_; lean_object* v___x_763_; lean_object* v___x_764_; lean_object* v___x_765_; lean_object* v___x_766_; lean_object* v___x_767_; lean_object* v___x_768_; lean_object* v___x_769_; lean_object* v___x_770_; lean_object* v___x_771_; lean_object* v___x_772_; lean_object* v___x_773_; lean_object* v___x_774_; lean_object* v___x_775_; lean_object* v___x_776_; lean_object* v___x_777_; lean_object* v___x_778_; lean_object* v___x_779_; lean_object* v___x_780_; lean_object* v___x_781_; lean_object* v___x_782_; lean_object* v___x_783_; lean_object* v___x_784_; lean_object* v___x_785_; lean_object* v___x_786_; lean_object* v___x_787_; lean_object* v___x_788_; 
v_quotContext_745_ = lean_ctor_get(v_a_733_, 1);
v_currMacroScope_746_ = lean_ctor_get(v_a_733_, 2);
v_ref_747_ = lean_ctor_get(v_a_733_, 5);
v___x_748_ = 0;
v___x_749_ = l_Lean_SourceInfo_fromRef(v_ref_747_, v___x_748_);
v___x_750_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__1));
v___x_751_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__3));
v___x_752_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGbase__1___closed__4));
lean_inc_n(v___x_749_, 17);
v___x_753_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_753_, 0, v___x_749_);
lean_ctor_set(v___x_753_, 1, v___x_751_);
v___x_754_ = lean_obj_once(&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGcofix2____1___closed__1, &lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGcofix2____1___closed__1_once, _init_lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGcofix2____1___closed__1);
v___x_755_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGcofix2____1___closed__3));
lean_inc(v_currMacroScope_746_);
lean_inc(v_quotContext_745_);
v___x_756_ = l_Lean_addMacroScope(v_quotContext_745_, v___x_755_, v_currMacroScope_746_);
v___x_757_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGcofix2____1___closed__5));
v___x_758_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_758_, 0, v___x_749_);
lean_ctor_set(v___x_758_, 1, v___x_754_);
lean_ctor_set(v___x_758_, 2, v___x_756_);
lean_ctor_set(v___x_758_, 3, v___x_757_);
v___x_759_ = l_Lean_Syntax_node2(v___x_749_, v___x_752_, v___x_753_, v___x_758_);
v___x_760_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__8));
v___x_761_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_761_, 0, v___x_749_);
lean_ctor_set(v___x_761_, 1, v___x_760_);
v___x_762_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__10));
v___x_763_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__11));
v___x_764_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_764_, 0, v___x_749_);
lean_ctor_set(v___x_764_, 1, v___x_763_);
v___x_765_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__13));
v___x_766_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__15));
v___x_767_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__17));
v___x_768_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__19));
v___x_769_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__20));
v___x_770_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_770_, 0, v___x_749_);
lean_ctor_set(v___x_770_, 1, v___x_769_);
v___x_771_ = l_Lean_Syntax_node1(v___x_749_, v___x_768_, v___x_770_);
v___x_772_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGuclo____1___closed__6));
v___x_773_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_773_, 0, v___x_749_);
lean_ctor_set(v___x_773_, 1, v___x_772_);
v___x_774_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGcofix2____1___closed__6));
v___x_775_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGcofix2____1___closed__7));
v___x_776_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_776_, 0, v___x_749_);
lean_ctor_set(v___x_776_, 1, v___x_774_);
v___x_777_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__10));
v___x_778_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__21));
v___x_779_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_779_, 0, v___x_749_);
lean_ctor_set(v___x_779_, 1, v___x_778_);
v___x_780_ = l_Lean_Syntax_node1(v___x_749_, v___x_777_, v___x_779_);
lean_inc(v___x_780_);
v___x_781_ = l_Lean_Syntax_node3(v___x_749_, v___x_767_, v___x_780_, v___x_780_, v___x_740_);
v___x_782_ = l_Lean_Syntax_node2(v___x_749_, v___x_775_, v___x_776_, v___x_781_);
v___x_783_ = l_Lean_Syntax_node3(v___x_749_, v___x_767_, v___x_771_, v___x_773_, v___x_782_);
v___x_784_ = l_Lean_Syntax_node1(v___x_749_, v___x_766_, v___x_783_);
v___x_785_ = l_Lean_Syntax_node1(v___x_749_, v___x_765_, v___x_784_);
v___x_786_ = l_Lean_Syntax_node2(v___x_749_, v___x_762_, v___x_764_, v___x_785_);
v___x_787_ = l_Lean_Syntax_node3(v___x_749_, v___x_750_, v___x_759_, v___x_761_, v___x_786_);
v___x_788_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_788_, 0, v___x_787_);
lean_ctor_set(v___x_788_, 1, v_a_734_);
return v___x_788_;
}
}
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGcofix2____1___boxed(lean_object* v_x_789_, lean_object* v_a_790_, lean_object* v_a_791_){
_start:
{
lean_object* v_res_792_; 
v_res_792_ = lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGcofix2____1(v_x_789_, v_a_790_, v_a_791_);
lean_dec_ref(v_a_790_);
return v_res_792_;
}
}
static lean_object* _init_lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGupaco__mon____1___closed__1(void){
_start:
{
lean_object* v___x_811_; lean_object* v___x_812_; 
v___x_811_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGupaco__mon____1___closed__0));
v___x_812_ = l_String_toRawSubstring_x27(v___x_811_);
return v___x_812_;
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGupaco__mon____1(lean_object* v_x_823_, lean_object* v_a_824_, lean_object* v_a_825_){
_start:
{
lean_object* v___x_826_; uint8_t v___x_827_; 
v___x_826_ = ((lean_object*)(lp_paco_Paco_tacticGupaco__mon___00__closed__1));
lean_inc(v_x_823_);
v___x_827_ = l_Lean_Syntax_isOfKind(v_x_823_, v___x_826_);
if (v___x_827_ == 0)
{
lean_object* v___x_828_; lean_object* v___x_829_; 
lean_dec(v_x_823_);
v___x_828_ = lean_box(1);
v___x_829_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_829_, 0, v___x_828_);
lean_ctor_set(v___x_829_, 1, v_a_825_);
return v___x_829_;
}
else
{
lean_object* v___x_830_; lean_object* v___x_831_; lean_object* v___x_832_; uint8_t v___x_833_; 
v___x_830_ = lean_unsigned_to_nat(1u);
v___x_831_ = l_Lean_Syntax_getArg(v_x_823_, v___x_830_);
lean_dec(v_x_823_);
v___x_832_ = ((lean_object*)(lp_paco_Paco_tacticGunfold___00__closed__7));
lean_inc(v___x_831_);
v___x_833_ = l_Lean_Syntax_isOfKind(v___x_831_, v___x_832_);
if (v___x_833_ == 0)
{
lean_object* v___x_834_; lean_object* v___x_835_; 
lean_dec(v___x_831_);
v___x_834_ = lean_box(1);
v___x_835_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_835_, 0, v___x_834_);
lean_ctor_set(v___x_835_, 1, v_a_825_);
return v___x_835_;
}
else
{
lean_object* v_quotContext_836_; lean_object* v_currMacroScope_837_; lean_object* v_ref_838_; uint8_t v___x_839_; lean_object* v___x_840_; lean_object* v___x_841_; lean_object* v___x_842_; lean_object* v___x_843_; lean_object* v___x_844_; lean_object* v___x_845_; lean_object* v___x_846_; lean_object* v___x_847_; lean_object* v___x_848_; lean_object* v___x_849_; lean_object* v___x_850_; lean_object* v___x_851_; lean_object* v___x_852_; lean_object* v___x_853_; lean_object* v___x_854_; lean_object* v___x_855_; lean_object* v___x_856_; lean_object* v___x_857_; lean_object* v___x_858_; lean_object* v___x_859_; lean_object* v___x_860_; lean_object* v___x_861_; lean_object* v___x_862_; lean_object* v___x_863_; lean_object* v___x_864_; lean_object* v___x_865_; lean_object* v___x_866_; lean_object* v___x_867_; lean_object* v___x_868_; lean_object* v___x_869_; lean_object* v___x_870_; lean_object* v___x_871_; lean_object* v___x_872_; lean_object* v___x_873_; lean_object* v___x_874_; lean_object* v___x_875_; lean_object* v___x_876_; lean_object* v___x_877_; lean_object* v___x_878_; lean_object* v___x_879_; lean_object* v___x_880_; lean_object* v___x_881_; lean_object* v___x_882_; 
v_quotContext_836_ = lean_ctor_get(v_a_824_, 1);
v_currMacroScope_837_ = lean_ctor_get(v_a_824_, 2);
v_ref_838_ = lean_ctor_get(v_a_824_, 5);
v___x_839_ = 0;
v___x_840_ = l_Lean_SourceInfo_fromRef(v_ref_838_, v___x_839_);
v___x_841_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGuclo____1___closed__7));
v___x_842_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGuclo____1___closed__8));
lean_inc_n(v___x_840_, 17);
v___x_843_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_843_, 0, v___x_840_);
lean_ctor_set(v___x_843_, 1, v___x_841_);
v___x_844_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__14));
v___x_845_ = lean_obj_once(&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGupaco__mon____1___closed__1, &lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGupaco__mon____1___closed__1_once, _init_lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGupaco__mon____1___closed__1);
v___x_846_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGupaco__mon____1___closed__3));
lean_inc_n(v_currMacroScope_837_, 2);
lean_inc_n(v_quotContext_836_, 2);
v___x_847_ = l_Lean_addMacroScope(v_quotContext_836_, v___x_846_, v_currMacroScope_837_);
v___x_848_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGupaco__mon____1___closed__5));
v___x_849_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_849_, 0, v___x_840_);
lean_ctor_set(v___x_849_, 1, v___x_845_);
lean_ctor_set(v___x_849_, 2, v___x_847_);
lean_ctor_set(v___x_849_, 3, v___x_848_);
v___x_850_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__17));
v___x_851_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__23));
v___x_852_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__25));
v___x_853_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__26));
v___x_854_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_854_, 0, v___x_840_);
lean_ctor_set(v___x_854_, 1, v___x_853_);
v___x_855_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__28));
v___x_856_ = lean_obj_once(&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__30, &lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__30_once, _init_lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__30);
v___x_857_ = lean_box(0);
v___x_858_ = l_Lean_addMacroScope(v_quotContext_836_, v___x_857_, v_currMacroScope_837_);
v___x_859_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__33));
v___x_860_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_860_, 0, v___x_840_);
lean_ctor_set(v___x_860_, 1, v___x_856_);
lean_ctor_set(v___x_860_, 2, v___x_858_);
lean_ctor_set(v___x_860_, 3, v___x_859_);
v___x_861_ = l_Lean_Syntax_node1(v___x_840_, v___x_855_, v___x_860_);
v___x_862_ = l_Lean_Syntax_node2(v___x_840_, v___x_852_, v___x_854_, v___x_861_);
v___x_863_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__35));
v___x_864_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__36));
v___x_865_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_865_, 0, v___x_840_);
lean_ctor_set(v___x_865_, 1, v___x_864_);
v___x_866_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__13));
v___x_867_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__15));
v___x_868_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__19));
v___x_869_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__20));
v___x_870_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_870_, 0, v___x_840_);
lean_ctor_set(v___x_870_, 1, v___x_869_);
v___x_871_ = l_Lean_Syntax_node1(v___x_840_, v___x_868_, v___x_870_);
v___x_872_ = l_Lean_Syntax_node1(v___x_840_, v___x_850_, v___x_871_);
v___x_873_ = l_Lean_Syntax_node1(v___x_840_, v___x_867_, v___x_872_);
v___x_874_ = l_Lean_Syntax_node1(v___x_840_, v___x_866_, v___x_873_);
v___x_875_ = l_Lean_Syntax_node2(v___x_840_, v___x_863_, v___x_865_, v___x_874_);
v___x_876_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__37));
v___x_877_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_877_, 0, v___x_840_);
lean_ctor_set(v___x_877_, 1, v___x_876_);
v___x_878_ = l_Lean_Syntax_node3(v___x_840_, v___x_851_, v___x_862_, v___x_875_, v___x_877_);
v___x_879_ = l_Lean_Syntax_node2(v___x_840_, v___x_850_, v___x_831_, v___x_878_);
v___x_880_ = l_Lean_Syntax_node2(v___x_840_, v___x_844_, v___x_849_, v___x_879_);
v___x_881_ = l_Lean_Syntax_node2(v___x_840_, v___x_842_, v___x_843_, v___x_880_);
v___x_882_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_882_, 0, v___x_881_);
lean_ctor_set(v___x_882_, 1, v_a_825_);
return v___x_882_;
}
}
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGupaco__mon____1___boxed(lean_object* v_x_883_, lean_object* v_a_884_, lean_object* v_a_885_){
_start:
{
lean_object* v_res_886_; 
v_res_886_ = lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGupaco__mon____1(v_x_883_, v_a_884_, v_a_885_);
lean_dec_ref(v_a_884_);
return v_res_886_;
}
}
static lean_object* _init_lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGpaco__mon____1___closed__1(void){
_start:
{
lean_object* v___x_905_; lean_object* v___x_906_; 
v___x_905_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGpaco__mon____1___closed__0));
v___x_906_ = l_String_toRawSubstring_x27(v___x_905_);
return v___x_906_;
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGpaco__mon____1(lean_object* v_x_917_, lean_object* v_a_918_, lean_object* v_a_919_){
_start:
{
lean_object* v___x_920_; uint8_t v___x_921_; 
v___x_920_ = ((lean_object*)(lp_paco_Paco_tacticGpaco__mon___00__closed__1));
lean_inc(v_x_917_);
v___x_921_ = l_Lean_Syntax_isOfKind(v_x_917_, v___x_920_);
if (v___x_921_ == 0)
{
lean_object* v___x_922_; lean_object* v___x_923_; 
lean_dec(v_x_917_);
v___x_922_ = lean_box(1);
v___x_923_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_923_, 0, v___x_922_);
lean_ctor_set(v___x_923_, 1, v_a_919_);
return v___x_923_;
}
else
{
lean_object* v___x_924_; lean_object* v___x_925_; lean_object* v___x_926_; uint8_t v___x_927_; 
v___x_924_ = lean_unsigned_to_nat(1u);
v___x_925_ = l_Lean_Syntax_getArg(v_x_917_, v___x_924_);
lean_dec(v_x_917_);
v___x_926_ = ((lean_object*)(lp_paco_Paco_tacticGunfold___00__closed__7));
lean_inc(v___x_925_);
v___x_927_ = l_Lean_Syntax_isOfKind(v___x_925_, v___x_926_);
if (v___x_927_ == 0)
{
lean_object* v___x_928_; lean_object* v___x_929_; 
lean_dec(v___x_925_);
v___x_928_ = lean_box(1);
v___x_929_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_929_, 0, v___x_928_);
lean_ctor_set(v___x_929_, 1, v_a_919_);
return v___x_929_;
}
else
{
lean_object* v_quotContext_930_; lean_object* v_currMacroScope_931_; lean_object* v_ref_932_; uint8_t v___x_933_; lean_object* v___x_934_; lean_object* v___x_935_; lean_object* v___x_936_; lean_object* v___x_937_; lean_object* v___x_938_; lean_object* v___x_939_; lean_object* v___x_940_; lean_object* v___x_941_; lean_object* v___x_942_; lean_object* v___x_943_; lean_object* v___x_944_; lean_object* v___x_945_; lean_object* v___x_946_; lean_object* v___x_947_; lean_object* v___x_948_; lean_object* v___x_949_; lean_object* v___x_950_; lean_object* v___x_951_; lean_object* v___x_952_; lean_object* v___x_953_; lean_object* v___x_954_; lean_object* v___x_955_; lean_object* v___x_956_; lean_object* v___x_957_; lean_object* v___x_958_; lean_object* v___x_959_; lean_object* v___x_960_; lean_object* v___x_961_; lean_object* v___x_962_; lean_object* v___x_963_; lean_object* v___x_964_; lean_object* v___x_965_; lean_object* v___x_966_; lean_object* v___x_967_; lean_object* v___x_968_; lean_object* v___x_969_; lean_object* v___x_970_; lean_object* v___x_971_; lean_object* v___x_972_; lean_object* v___x_973_; lean_object* v___x_974_; lean_object* v___x_975_; lean_object* v___x_976_; 
v_quotContext_930_ = lean_ctor_get(v_a_918_, 1);
v_currMacroScope_931_ = lean_ctor_get(v_a_918_, 2);
v_ref_932_ = lean_ctor_get(v_a_918_, 5);
v___x_933_ = 0;
v___x_934_ = l_Lean_SourceInfo_fromRef(v_ref_932_, v___x_933_);
v___x_935_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGuclo____1___closed__7));
v___x_936_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGuclo____1___closed__8));
lean_inc_n(v___x_934_, 17);
v___x_937_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_937_, 0, v___x_934_);
lean_ctor_set(v___x_937_, 1, v___x_935_);
v___x_938_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__14));
v___x_939_ = lean_obj_once(&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGpaco__mon____1___closed__1, &lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGpaco__mon____1___closed__1_once, _init_lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGpaco__mon____1___closed__1);
v___x_940_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGpaco__mon____1___closed__3));
lean_inc_n(v_currMacroScope_931_, 2);
lean_inc_n(v_quotContext_930_, 2);
v___x_941_ = l_Lean_addMacroScope(v_quotContext_930_, v___x_940_, v_currMacroScope_931_);
v___x_942_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGpaco__mon____1___closed__5));
v___x_943_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_943_, 0, v___x_934_);
lean_ctor_set(v___x_943_, 1, v___x_939_);
lean_ctor_set(v___x_943_, 2, v___x_941_);
lean_ctor_set(v___x_943_, 3, v___x_942_);
v___x_944_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__17));
v___x_945_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__23));
v___x_946_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__25));
v___x_947_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__26));
v___x_948_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_948_, 0, v___x_934_);
lean_ctor_set(v___x_948_, 1, v___x_947_);
v___x_949_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__28));
v___x_950_ = lean_obj_once(&lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__30, &lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__30_once, _init_lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__30);
v___x_951_ = lean_box(0);
v___x_952_ = l_Lean_addMacroScope(v_quotContext_930_, v___x_951_, v_currMacroScope_931_);
v___x_953_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__33));
v___x_954_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_954_, 0, v___x_934_);
lean_ctor_set(v___x_954_, 1, v___x_950_);
lean_ctor_set(v___x_954_, 2, v___x_952_);
lean_ctor_set(v___x_954_, 3, v___x_953_);
v___x_955_ = l_Lean_Syntax_node1(v___x_934_, v___x_949_, v___x_954_);
v___x_956_ = l_Lean_Syntax_node2(v___x_934_, v___x_946_, v___x_948_, v___x_955_);
v___x_957_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__35));
v___x_958_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__36));
v___x_959_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_959_, 0, v___x_934_);
lean_ctor_set(v___x_959_, 1, v___x_958_);
v___x_960_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__13));
v___x_961_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__15));
v___x_962_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__19));
v___x_963_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGstep__1___closed__20));
v___x_964_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_964_, 0, v___x_934_);
lean_ctor_set(v___x_964_, 1, v___x_963_);
v___x_965_ = l_Lean_Syntax_node1(v___x_934_, v___x_962_, v___x_964_);
v___x_966_ = l_Lean_Syntax_node1(v___x_934_, v___x_944_, v___x_965_);
v___x_967_ = l_Lean_Syntax_node1(v___x_934_, v___x_961_, v___x_966_);
v___x_968_ = l_Lean_Syntax_node1(v___x_934_, v___x_960_, v___x_967_);
v___x_969_ = l_Lean_Syntax_node2(v___x_934_, v___x_957_, v___x_959_, v___x_968_);
v___x_970_ = ((lean_object*)(lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGunfold____1___closed__37));
v___x_971_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_971_, 0, v___x_934_);
lean_ctor_set(v___x_971_, 1, v___x_970_);
v___x_972_ = l_Lean_Syntax_node3(v___x_934_, v___x_945_, v___x_956_, v___x_969_, v___x_971_);
lean_inc(v___x_972_);
v___x_973_ = l_Lean_Syntax_node3(v___x_934_, v___x_944_, v___x_925_, v___x_972_, v___x_972_);
v___x_974_ = l_Lean_Syntax_node2(v___x_934_, v___x_938_, v___x_943_, v___x_973_);
v___x_975_ = l_Lean_Syntax_node2(v___x_934_, v___x_936_, v___x_937_, v___x_974_);
v___x_976_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_976_, 0, v___x_975_);
lean_ctor_set(v___x_976_, 1, v_a_919_);
return v___x_976_;
}
}
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGpaco__mon____1___boxed(lean_object* v_x_977_, lean_object* v_a_978_, lean_object* v_a_979_){
_start:
{
lean_object* v_res_980_; 
v_res_980_ = lp_paco_Paco___aux__Paco__GpacoTactic______macroRules__Paco__tacticGpaco__mon____1(v_x_977_, v_a_978_, v_a_979_);
lean_dec_ref(v_a_978_);
return v_res_980_;
}
}
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_paco_Paco_GpacoAll(uint8_t builtin);
lean_object* initialize_paco_Paco_Tactic(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_paco_Paco_GpacoTactic(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_paco_Paco_GpacoAll(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_paco_Paco_Tactic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
#ifdef __cplusplus
}
#endif
