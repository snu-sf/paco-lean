// Lean compiler output
// Module: Paco.Tactic
// Imports: public import Init public meta import Init public import Paco.Paco2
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
lean_object* l_Lean_Syntax_node1(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_String_toRawSubstring_x27(lean_object*);
lean_object* l_Lean_Syntax_getArg(lean_object*, lean_object*);
lean_object* l_Array_mkArray0(lean_object*);
lean_object* l_Lean_addMacroScope(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node2(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_paco_Paco_tacticPmonauto___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Paco"};
static const lean_object* lp_paco_Paco_tacticPmonauto___closed__0 = (const lean_object*)&lp_paco_Paco_tacticPmonauto___closed__0_value;
static const lean_string_object lp_paco_Paco_tacticPmonauto___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "tacticPmonauto"};
static const lean_object* lp_paco_Paco_tacticPmonauto___closed__1 = (const lean_object*)&lp_paco_Paco_tacticPmonauto___closed__1_value;
static const lean_ctor_object lp_paco_Paco_tacticPmonauto___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco_tacticPmonauto___closed__0_value),LEAN_SCALAR_PTR_LITERAL(100, 52, 204, 8, 114, 206, 33, 215)}};
static const lean_ctor_object lp_paco_Paco_tacticPmonauto___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco_tacticPmonauto___closed__2_value_aux_0),((lean_object*)&lp_paco_Paco_tacticPmonauto___closed__1_value),LEAN_SCALAR_PTR_LITERAL(120, 100, 219, 55, 60, 22, 136, 90)}};
static const lean_object* lp_paco_Paco_tacticPmonauto___closed__2 = (const lean_object*)&lp_paco_Paco_tacticPmonauto___closed__2_value;
static const lean_string_object lp_paco_Paco_tacticPmonauto___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "pmonauto"};
static const lean_object* lp_paco_Paco_tacticPmonauto___closed__3 = (const lean_object*)&lp_paco_Paco_tacticPmonauto___closed__3_value;
static const lean_ctor_object lp_paco_Paco_tacticPmonauto___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 6}, .m_objs = {((lean_object*)&lp_paco_Paco_tacticPmonauto___closed__3_value),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* lp_paco_Paco_tacticPmonauto___closed__4 = (const lean_object*)&lp_paco_Paco_tacticPmonauto___closed__4_value;
static const lean_ctor_object lp_paco_Paco_tacticPmonauto___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 3}, .m_objs = {((lean_object*)&lp_paco_Paco_tacticPmonauto___closed__2_value),((lean_object*)(((size_t)(1024) << 1) | 1)),((lean_object*)&lp_paco_Paco_tacticPmonauto___closed__4_value)}};
static const lean_object* lp_paco_Paco_tacticPmonauto___closed__5 = (const lean_object*)&lp_paco_Paco_tacticPmonauto___closed__5_value;
LEAN_EXPORT const lean_object* lp_paco_Paco_tacticPmonauto = (const lean_object*)&lp_paco_Paco_tacticPmonauto___closed__5_value;
static const lean_string_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__0 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__0_value;
static const lean_string_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Parser"};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__1 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__1_value;
static const lean_string_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Tactic"};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__2 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__2_value;
static const lean_string_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "first"};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__3 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__3_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__4_value_aux_0),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__4_value_aux_1),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__4_value_aux_2),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__3_value),LEAN_SCALAR_PTR_LITERAL(59, 232, 35, 17, 172, 62, 48, 174)}};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__4 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__4_value;
static const lean_string_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "null"};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__5 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__5_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__5_value),LEAN_SCALAR_PTR_LITERAL(24, 58, 49, 223, 146, 207, 197, 136)}};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__6 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__6_value;
static const lean_string_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "group"};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__7 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__7_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__7_value),LEAN_SCALAR_PTR_LITERAL(206, 113, 20, 57, 188, 177, 187, 30)}};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__8 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__8_value;
static const lean_string_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "|"};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__9 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__9_value;
static const lean_string_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "tacticSeq"};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__10 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__10_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__11_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__11_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__11_value_aux_0),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__11_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__11_value_aux_1),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__11_value_aux_2),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__10_value),LEAN_SCALAR_PTR_LITERAL(212, 140, 85, 215, 241, 69, 7, 118)}};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__11 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__11_value;
static const lean_string_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "tacticSeq1Indented"};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__12 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__12_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__13_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__13_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__13_value_aux_0),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__13_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__13_value_aux_1),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__13_value_aux_2),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__12_value),LEAN_SCALAR_PTR_LITERAL(223, 90, 160, 238, 133, 180, 23, 239)}};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__13 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__13_value;
static const lean_string_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "assumption"};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__14 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__14_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__15_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__15_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__15_value_aux_0),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__15_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__15_value_aux_1),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__15_value_aux_2),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__14_value),LEAN_SCALAR_PTR_LITERAL(240, 50, 167, 190, 65, 82, 149, 231)}};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__15 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__15_value;
static const lean_string_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "solveByElim"};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__16 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__16_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__17_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__17_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__17_value_aux_0),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__17_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__17_value_aux_1),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__17_value_aux_2),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__16_value),LEAN_SCALAR_PTR_LITERAL(223, 81, 23, 77, 106, 178, 107, 255)}};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__17 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__17_value;
static const lean_string_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "solve_by_elim"};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__18 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__18_value;
static lean_once_cell_t lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__19_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__19;
static const lean_string_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "optConfig"};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__20 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__20_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__21_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__21_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__21_value_aux_0),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__21_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__21_value_aux_1),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__21_value_aux_2),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__20_value),LEAN_SCALAR_PTR_LITERAL(137, 208, 10, 74, 108, 50, 106, 48)}};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__21 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__21_value;
static const lean_string_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "SolveByElim"};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__22 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__22_value;
static const lean_string_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "args"};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__23 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__23_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__24_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__24_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__24_value_aux_0),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__24_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__24_value_aux_1),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__24_value_aux_3 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__24_value_aux_2),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__22_value),LEAN_SCALAR_PTR_LITERAL(41, 1, 137, 177, 168, 29, 56, 208)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__24_value_aux_3),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__23_value),LEAN_SCALAR_PTR_LITERAL(19, 186, 249, 32, 237, 169, 204, 100)}};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__24 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__24_value;
static const lean_string_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "["};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__25 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__25_value;
static const lean_string_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "arg"};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__26 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__26_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__27_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__27_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__27_value_aux_0),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__27_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__27_value_aux_1),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__27_value_aux_3 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__27_value_aux_2),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__22_value),LEAN_SCALAR_PTR_LITERAL(41, 1, 137, 177, 168, 29, 56, 208)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__27_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__27_value_aux_3),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__26_value),LEAN_SCALAR_PTR_LITERAL(16, 18, 14, 249, 96, 20, 165, 84)}};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__27 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__27_value;
static const lean_string_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__28_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "Paco.paco_mon"};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__28 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__28_value;
static lean_once_cell_t lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__29_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__29;
static const lean_string_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__30_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "paco_mon"};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__30 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__30_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__31_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco_tacticPmonauto___closed__0_value),LEAN_SCALAR_PTR_LITERAL(100, 52, 204, 8, 114, 206, 33, 215)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__31_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__31_value_aux_0),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__30_value),LEAN_SCALAR_PTR_LITERAL(18, 219, 40, 213, 252, 107, 146, 239)}};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__31 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__31_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__32_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__31_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__32 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__32_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__33_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__32_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__33 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__33_value;
static const lean_string_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__34_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ","};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__34 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__34_value;
static const lean_string_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__35_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "Paco.paco2_mon"};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__35 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__35_value;
static lean_once_cell_t lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__36_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__36;
static const lean_string_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__37_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "paco2_mon"};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__37 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__37_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__38_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco_tacticPmonauto___closed__0_value),LEAN_SCALAR_PTR_LITERAL(100, 52, 204, 8, 114, 206, 33, 215)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__38_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__38_value_aux_0),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__37_value),LEAN_SCALAR_PTR_LITERAL(192, 111, 33, 67, 251, 39, 11, 223)}};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__38 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__38_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__39_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__38_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__39 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__39_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__40_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__39_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__40 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__40_value;
static const lean_string_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__41_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "Paco.upaco2_mon"};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__41 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__41_value;
static lean_once_cell_t lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__42_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__42;
static const lean_string_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__43_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "upaco2_mon"};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__43 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__43_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__44_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco_tacticPmonauto___closed__0_value),LEAN_SCALAR_PTR_LITERAL(100, 52, 204, 8, 114, 206, 33, 215)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__44_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__44_value_aux_0),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__43_value),LEAN_SCALAR_PTR_LITERAL(51, 96, 154, 5, 23, 162, 12, 84)}};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__44 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__44_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__45_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__44_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__45 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__45_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__46_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__45_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__46 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__46_value;
static const lean_string_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__47_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "]"};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__47 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__47_value;
static const lean_string_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__48_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "tacticRepeat_"};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__48 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__48_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__49_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__49_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__49_value_aux_0),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__49_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__49_value_aux_1),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__49_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__49_value_aux_2),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__48_value),LEAN_SCALAR_PTR_LITERAL(149, 101, 42, 245, 144, 172, 68, 230)}};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__49 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__49_value;
static const lean_string_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__50_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "repeat"};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__50 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__50_value;
static const lean_string_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__51_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "intro"};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__51 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__51_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__52_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__52_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__52_value_aux_0),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__52_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__52_value_aux_1),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__52_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__52_value_aux_2),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__51_value),LEAN_SCALAR_PTR_LITERAL(41, 145, 9, 18, 75, 146, 159, 78)}};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__52 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__52_value;
static const lean_string_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__53_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "contradiction"};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__53 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__53_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__54_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__54_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__54_value_aux_0),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__54_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__54_value_aux_1),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__54_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__54_value_aux_2),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__53_value),LEAN_SCALAR_PTR_LITERAL(112, 219, 21, 122, 229, 107, 49, 36)}};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__54 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__54_value;
static const lean_string_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__55_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "tactic_<;>_"};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__55 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__55_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__56_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__56_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__56_value_aux_0),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__56_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__56_value_aux_1),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__56_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__56_value_aux_2),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__55_value),LEAN_SCALAR_PTR_LITERAL(31, 118, 44, 159, 195, 11, 47, 176)}};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__56 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__56_value;
static const lean_string_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__57_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "cases"};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__57 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__57_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__58_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__58_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__58_value_aux_0),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__58_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__58_value_aux_1),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__58_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__58_value_aux_2),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__57_value),LEAN_SCALAR_PTR_LITERAL(197, 49, 98, 208, 150, 151, 163, 74)}};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__58 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__58_value;
static const lean_string_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__59_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "elimTarget"};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__59 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__59_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__60_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__60_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__60_value_aux_0),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__60_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__60_value_aux_1),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__60_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__60_value_aux_2),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__59_value),LEAN_SCALAR_PTR_LITERAL(136, 63, 46, 91, 99, 29, 205, 171)}};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__60 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__60_value;
static const lean_string_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__61_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 7, .m_data = "term‹_›"};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__61 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__61_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__62_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__61_value),LEAN_SCALAR_PTR_LITERAL(149, 139, 117, 210, 91, 226, 103, 115)}};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__62 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__62_value;
static const lean_string_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__63_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 1, .m_data = "‹"};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__63 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__63_value;
static const lean_string_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__64_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 7, .m_data = "term_∨_"};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__64 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__64_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__65_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__64_value),LEAN_SCALAR_PTR_LITERAL(44, 23, 28, 64, 30, 253, 248, 167)}};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__65 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__65_value;
static const lean_string_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__66_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Term"};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__66 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__66_value;
static const lean_string_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__67_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "hole"};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__67 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__67_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__68_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__68_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__68_value_aux_0),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__68_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__68_value_aux_1),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__66_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__68_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__68_value_aux_2),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__67_value),LEAN_SCALAR_PTR_LITERAL(135, 134, 219, 115, 97, 130, 74, 55)}};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__68 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__68_value;
static const lean_string_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__69_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "_"};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__69 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__69_value;
static const lean_string_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__70_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 1, .m_data = "∨"};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__70 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__70_value;
static const lean_string_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__71_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 1, .m_data = "›"};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__71 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__71_value;
static const lean_string_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__72_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "<;>"};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__72 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__72_value;
static const lean_string_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__73_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "left"};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__73 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__73_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__74_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__74_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__74_value_aux_0),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__74_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__74_value_aux_1),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__74_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__74_value_aux_2),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__73_value),LEAN_SCALAR_PTR_LITERAL(167, 12, 159, 227, 61, 182, 161, 65)}};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__74 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__74_value;
static const lean_string_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__75_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ";"};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__75 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__75_value;
static const lean_string_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__76_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "right"};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__76 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__76_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__77_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__77_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__77_value_aux_0),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__77_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__77_value_aux_1),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__77_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__77_value_aux_2),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__76_value),LEAN_SCALAR_PTR_LITERAL(161, 182, 153, 26, 218, 61, 204, 31)}};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__77 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__77_value;
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_paco_Paco_tacticPfold___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "tacticPfold"};
static const lean_object* lp_paco_Paco_tacticPfold___closed__0 = (const lean_object*)&lp_paco_Paco_tacticPfold___closed__0_value;
static const lean_ctor_object lp_paco_Paco_tacticPfold___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco_tacticPmonauto___closed__0_value),LEAN_SCALAR_PTR_LITERAL(100, 52, 204, 8, 114, 206, 33, 215)}};
static const lean_ctor_object lp_paco_Paco_tacticPfold___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco_tacticPfold___closed__1_value_aux_0),((lean_object*)&lp_paco_Paco_tacticPfold___closed__0_value),LEAN_SCALAR_PTR_LITERAL(134, 222, 127, 7, 102, 36, 117, 57)}};
static const lean_object* lp_paco_Paco_tacticPfold___closed__1 = (const lean_object*)&lp_paco_Paco_tacticPfold___closed__1_value;
static const lean_string_object lp_paco_Paco_tacticPfold___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "pfold"};
static const lean_object* lp_paco_Paco_tacticPfold___closed__2 = (const lean_object*)&lp_paco_Paco_tacticPfold___closed__2_value;
static const lean_ctor_object lp_paco_Paco_tacticPfold___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 6}, .m_objs = {((lean_object*)&lp_paco_Paco_tacticPfold___closed__2_value),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* lp_paco_Paco_tacticPfold___closed__3 = (const lean_object*)&lp_paco_Paco_tacticPfold___closed__3_value;
static const lean_ctor_object lp_paco_Paco_tacticPfold___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 3}, .m_objs = {((lean_object*)&lp_paco_Paco_tacticPfold___closed__1_value),((lean_object*)(((size_t)(1024) << 1) | 1)),((lean_object*)&lp_paco_Paco_tacticPfold___closed__3_value)}};
static const lean_object* lp_paco_Paco_tacticPfold___closed__4 = (const lean_object*)&lp_paco_Paco_tacticPfold___closed__4_value;
LEAN_EXPORT const lean_object* lp_paco_Paco_tacticPfold = (const lean_object*)&lp_paco_Paco_tacticPfold___closed__4_value;
static const lean_string_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "apply"};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__1___closed__0 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__1___closed__0_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__1___closed__1_value_aux_0),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__1___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__1___closed__1_value_aux_1),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__1___closed__1_value_aux_2),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(202, 125, 237, 78, 179, 140, 218, 80)}};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__1___closed__1 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__1___closed__1_value;
static const lean_string_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "Paco.paco2_fold"};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__1___closed__2 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__1___closed__2_value;
static lean_once_cell_t lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__1___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__1___closed__3;
static const lean_string_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "paco2_fold"};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__1___closed__4 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__1___closed__4_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__1___closed__5_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco_tacticPmonauto___closed__0_value),LEAN_SCALAR_PTR_LITERAL(100, 52, 204, 8, 114, 206, 33, 215)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__1___closed__5_value_aux_0),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__1___closed__4_value),LEAN_SCALAR_PTR_LITERAL(104, 128, 50, 113, 150, 66, 150, 145)}};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__1___closed__5 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__1___closed__5_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__1___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__1___closed__5_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__1___closed__6 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__1___closed__6_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__1___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__1___closed__6_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__1___closed__7 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__1___closed__7_value;
static const lean_string_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__1___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "Paco.paco_fold"};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__1___closed__8 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__1___closed__8_value;
static lean_once_cell_t lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__1___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__1___closed__9;
static const lean_string_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__1___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "paco_fold"};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__1___closed__10 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__1___closed__10_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__1___closed__11_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco_tacticPmonauto___closed__0_value),LEAN_SCALAR_PTR_LITERAL(100, 52, 204, 8, 114, 206, 33, 215)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__1___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__1___closed__11_value_aux_0),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__1___closed__10_value),LEAN_SCALAR_PTR_LITERAL(173, 206, 20, 39, 2, 194, 44, 42)}};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__1___closed__11 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__1___closed__11_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__1___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__1___closed__11_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__1___closed__12 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__1___closed__12_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__1___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__1___closed__12_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__1___closed__13 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__1___closed__13_value;
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_paco_Paco_tacticPstep___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "tacticPstep"};
static const lean_object* lp_paco_Paco_tacticPstep___closed__0 = (const lean_object*)&lp_paco_Paco_tacticPstep___closed__0_value;
static const lean_ctor_object lp_paco_Paco_tacticPstep___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco_tacticPmonauto___closed__0_value),LEAN_SCALAR_PTR_LITERAL(100, 52, 204, 8, 114, 206, 33, 215)}};
static const lean_ctor_object lp_paco_Paco_tacticPstep___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco_tacticPstep___closed__1_value_aux_0),((lean_object*)&lp_paco_Paco_tacticPstep___closed__0_value),LEAN_SCALAR_PTR_LITERAL(155, 123, 195, 203, 229, 246, 45, 250)}};
static const lean_object* lp_paco_Paco_tacticPstep___closed__1 = (const lean_object*)&lp_paco_Paco_tacticPstep___closed__1_value;
static const lean_string_object lp_paco_Paco_tacticPstep___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "pstep"};
static const lean_object* lp_paco_Paco_tacticPstep___closed__2 = (const lean_object*)&lp_paco_Paco_tacticPstep___closed__2_value;
static const lean_ctor_object lp_paco_Paco_tacticPstep___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 6}, .m_objs = {((lean_object*)&lp_paco_Paco_tacticPstep___closed__2_value),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* lp_paco_Paco_tacticPstep___closed__3 = (const lean_object*)&lp_paco_Paco_tacticPstep___closed__3_value;
static const lean_ctor_object lp_paco_Paco_tacticPstep___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 3}, .m_objs = {((lean_object*)&lp_paco_Paco_tacticPstep___closed__1_value),((lean_object*)(((size_t)(1024) << 1) | 1)),((lean_object*)&lp_paco_Paco_tacticPstep___closed__3_value)}};
static const lean_object* lp_paco_Paco_tacticPstep___closed__4 = (const lean_object*)&lp_paco_Paco_tacticPstep___closed__4_value;
LEAN_EXPORT const lean_object* lp_paco_Paco_tacticPstep = (const lean_object*)&lp_paco_Paco_tacticPstep___closed__4_value;
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPstep__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPstep__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_paco_Paco_tacticPmult___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "tacticPmult"};
static const lean_object* lp_paco_Paco_tacticPmult___closed__0 = (const lean_object*)&lp_paco_Paco_tacticPmult___closed__0_value;
static const lean_ctor_object lp_paco_Paco_tacticPmult___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco_tacticPmonauto___closed__0_value),LEAN_SCALAR_PTR_LITERAL(100, 52, 204, 8, 114, 206, 33, 215)}};
static const lean_ctor_object lp_paco_Paco_tacticPmult___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco_tacticPmult___closed__1_value_aux_0),((lean_object*)&lp_paco_Paco_tacticPmult___closed__0_value),LEAN_SCALAR_PTR_LITERAL(82, 124, 234, 82, 228, 244, 202, 197)}};
static const lean_object* lp_paco_Paco_tacticPmult___closed__1 = (const lean_object*)&lp_paco_Paco_tacticPmult___closed__1_value;
static const lean_string_object lp_paco_Paco_tacticPmult___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "pmult"};
static const lean_object* lp_paco_Paco_tacticPmult___closed__2 = (const lean_object*)&lp_paco_Paco_tacticPmult___closed__2_value;
static const lean_ctor_object lp_paco_Paco_tacticPmult___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 6}, .m_objs = {((lean_object*)&lp_paco_Paco_tacticPmult___closed__2_value),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* lp_paco_Paco_tacticPmult___closed__3 = (const lean_object*)&lp_paco_Paco_tacticPmult___closed__3_value;
static const lean_ctor_object lp_paco_Paco_tacticPmult___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 3}, .m_objs = {((lean_object*)&lp_paco_Paco_tacticPmult___closed__1_value),((lean_object*)(((size_t)(1024) << 1) | 1)),((lean_object*)&lp_paco_Paco_tacticPmult___closed__3_value)}};
static const lean_object* lp_paco_Paco_tacticPmult___closed__4 = (const lean_object*)&lp_paco_Paco_tacticPmult___closed__4_value;
LEAN_EXPORT const lean_object* lp_paco_Paco_tacticPmult = (const lean_object*)&lp_paco_Paco_tacticPmult___closed__4_value;
static const lean_string_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmult__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "Paco.paco2_mult_strong"};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmult__1___closed__0 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmult__1___closed__0_value;
static lean_once_cell_t lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmult__1___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmult__1___closed__1;
static const lean_string_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmult__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "paco2_mult_strong"};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmult__1___closed__2 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmult__1___closed__2_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmult__1___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco_tacticPmonauto___closed__0_value),LEAN_SCALAR_PTR_LITERAL(100, 52, 204, 8, 114, 206, 33, 215)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmult__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmult__1___closed__3_value_aux_0),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmult__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(17, 127, 22, 194, 84, 156, 159, 224)}};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmult__1___closed__3 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmult__1___closed__3_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmult__1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmult__1___closed__3_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmult__1___closed__4 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmult__1___closed__4_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmult__1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmult__1___closed__4_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmult__1___closed__5 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmult__1___closed__5_value;
static const lean_string_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmult__1___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "Paco.paco_mult_strong"};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmult__1___closed__6 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmult__1___closed__6_value;
static lean_once_cell_t lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmult__1___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmult__1___closed__7;
static const lean_string_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmult__1___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "paco_mult_strong"};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmult__1___closed__8 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmult__1___closed__8_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmult__1___closed__9_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco_tacticPmonauto___closed__0_value),LEAN_SCALAR_PTR_LITERAL(100, 52, 204, 8, 114, 206, 33, 215)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmult__1___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmult__1___closed__9_value_aux_0),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmult__1___closed__8_value),LEAN_SCALAR_PTR_LITERAL(59, 88, 20, 49, 136, 227, 64, 125)}};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmult__1___closed__9 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmult__1___closed__9_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmult__1___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmult__1___closed__9_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmult__1___closed__10 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmult__1___closed__10_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmult__1___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmult__1___closed__10_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmult__1___closed__11 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmult__1___closed__11_value;
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmult__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmult__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_paco_Paco_tacticPunfold___00__closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "tacticPunfold_"};
static const lean_object* lp_paco_Paco_tacticPunfold___00__closed__0 = (const lean_object*)&lp_paco_Paco_tacticPunfold___00__closed__0_value;
static const lean_ctor_object lp_paco_Paco_tacticPunfold___00__closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco_tacticPmonauto___closed__0_value),LEAN_SCALAR_PTR_LITERAL(100, 52, 204, 8, 114, 206, 33, 215)}};
static const lean_ctor_object lp_paco_Paco_tacticPunfold___00__closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco_tacticPunfold___00__closed__1_value_aux_0),((lean_object*)&lp_paco_Paco_tacticPunfold___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(220, 6, 191, 99, 40, 222, 214, 232)}};
static const lean_object* lp_paco_Paco_tacticPunfold___00__closed__1 = (const lean_object*)&lp_paco_Paco_tacticPunfold___00__closed__1_value;
static const lean_string_object lp_paco_Paco_tacticPunfold___00__closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "andthen"};
static const lean_object* lp_paco_Paco_tacticPunfold___00__closed__2 = (const lean_object*)&lp_paco_Paco_tacticPunfold___00__closed__2_value;
static const lean_ctor_object lp_paco_Paco_tacticPunfold___00__closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco_tacticPunfold___00__closed__2_value),LEAN_SCALAR_PTR_LITERAL(40, 255, 78, 30, 143, 119, 117, 174)}};
static const lean_object* lp_paco_Paco_tacticPunfold___00__closed__3 = (const lean_object*)&lp_paco_Paco_tacticPunfold___00__closed__3_value;
static const lean_string_object lp_paco_Paco_tacticPunfold___00__closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "punfold "};
static const lean_object* lp_paco_Paco_tacticPunfold___00__closed__4 = (const lean_object*)&lp_paco_Paco_tacticPunfold___00__closed__4_value;
static const lean_ctor_object lp_paco_Paco_tacticPunfold___00__closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 6}, .m_objs = {((lean_object*)&lp_paco_Paco_tacticPunfold___00__closed__4_value),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* lp_paco_Paco_tacticPunfold___00__closed__5 = (const lean_object*)&lp_paco_Paco_tacticPunfold___00__closed__5_value;
static const lean_string_object lp_paco_Paco_tacticPunfold___00__closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "ident"};
static const lean_object* lp_paco_Paco_tacticPunfold___00__closed__6 = (const lean_object*)&lp_paco_Paco_tacticPunfold___00__closed__6_value;
static const lean_ctor_object lp_paco_Paco_tacticPunfold___00__closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco_tacticPunfold___00__closed__6_value),LEAN_SCALAR_PTR_LITERAL(52, 159, 208, 51, 14, 60, 6, 71)}};
static const lean_object* lp_paco_Paco_tacticPunfold___00__closed__7 = (const lean_object*)&lp_paco_Paco_tacticPunfold___00__closed__7_value;
static const lean_ctor_object lp_paco_Paco_tacticPunfold___00__closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&lp_paco_Paco_tacticPunfold___00__closed__7_value)}};
static const lean_object* lp_paco_Paco_tacticPunfold___00__closed__8 = (const lean_object*)&lp_paco_Paco_tacticPunfold___00__closed__8_value;
static const lean_ctor_object lp_paco_Paco_tacticPunfold___00__closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&lp_paco_Paco_tacticPunfold___00__closed__3_value),((lean_object*)&lp_paco_Paco_tacticPunfold___00__closed__5_value),((lean_object*)&lp_paco_Paco_tacticPunfold___00__closed__8_value)}};
static const lean_object* lp_paco_Paco_tacticPunfold___00__closed__9 = (const lean_object*)&lp_paco_Paco_tacticPunfold___00__closed__9_value;
static const lean_ctor_object lp_paco_Paco_tacticPunfold___00__closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 3}, .m_objs = {((lean_object*)&lp_paco_Paco_tacticPunfold___00__closed__1_value),((lean_object*)(((size_t)(1022) << 1) | 1)),((lean_object*)&lp_paco_Paco_tacticPunfold___00__closed__9_value)}};
static const lean_object* lp_paco_Paco_tacticPunfold___00__closed__10 = (const lean_object*)&lp_paco_Paco_tacticPunfold___00__closed__10_value;
LEAN_EXPORT const lean_object* lp_paco_Paco_tacticPunfold__ = (const lean_object*)&lp_paco_Paco_tacticPunfold___00__closed__10_value;
static const lean_string_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "replace"};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__0 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__0_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__1_value_aux_0),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__1_value_aux_1),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__1_value_aux_2),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(209, 191, 89, 106, 186, 34, 132, 63)}};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__1 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__1_value;
static const lean_string_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "letDecl"};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__2 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__2_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__3_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__3_value_aux_0),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__3_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__3_value_aux_1),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__66_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__3_value_aux_2),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(61, 47, 121, 206, 37, 68, 134, 111)}};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__3 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__3_value;
static const lean_string_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "letIdDecl"};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__4 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__4_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__5_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__5_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__5_value_aux_0),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__5_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__5_value_aux_1),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__66_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__5_value_aux_2),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__4_value),LEAN_SCALAR_PTR_LITERAL(82, 96, 243, 36, 251, 209, 136, 237)}};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__5 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__5_value;
static const lean_string_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "letId"};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__6 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__6_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__7_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__7_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__7_value_aux_0),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__7_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__7_value_aux_1),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__66_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__7_value_aux_2),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__6_value),LEAN_SCALAR_PTR_LITERAL(67, 92, 92, 51, 38, 250, 60, 190)}};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__7 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__7_value;
static const lean_string_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ":="};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__8 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__8_value;
static const lean_string_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "app"};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__9 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__9_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__10_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__10_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__10_value_aux_0),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__10_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__10_value_aux_1),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__66_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__10_value_aux_2),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__9_value),LEAN_SCALAR_PTR_LITERAL(69, 118, 10, 41, 220, 156, 243, 179)}};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__10 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__10_value;
static const lean_string_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "Paco.paco2_unfold"};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__11 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__11_value;
static lean_once_cell_t lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__12;
static const lean_string_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "paco2_unfold"};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__13 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__13_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__14_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco_tacticPmonauto___closed__0_value),LEAN_SCALAR_PTR_LITERAL(100, 52, 204, 8, 114, 206, 33, 215)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__14_value_aux_0),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__13_value),LEAN_SCALAR_PTR_LITERAL(248, 28, 51, 246, 150, 236, 215, 189)}};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__14 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__14_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__14_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__15 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__15_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__15_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__16 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__16_value;
static const lean_string_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "paren"};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__17 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__17_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__18_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__18_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__18_value_aux_0),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__18_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__18_value_aux_1),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__66_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__18_value_aux_2),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__17_value),LEAN_SCALAR_PTR_LITERAL(124, 9, 161, 194, 227, 100, 20, 110)}};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__18 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__18_value;
static const lean_string_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "hygienicLParen"};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__19 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__19_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__20_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__20_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__20_value_aux_0),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__20_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__20_value_aux_1),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__66_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__20_value_aux_2),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__19_value),LEAN_SCALAR_PTR_LITERAL(41, 104, 206, 51, 21, 254, 100, 101)}};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__20 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__20_value;
static const lean_string_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "("};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__21 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__21_value;
static const lean_string_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "hygieneInfo"};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__22 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__22_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__22_value),LEAN_SCALAR_PTR_LITERAL(27, 64, 36, 144, 170, 151, 255, 136)}};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__23 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__23_value;
static const lean_string_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__24 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__24_value;
static lean_once_cell_t lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__25_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__25;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco_tacticPmonauto___closed__0_value),LEAN_SCALAR_PTR_LITERAL(100, 52, 204, 8, 114, 206, 33, 215)}};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__26 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__26_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__27_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__26_value)}};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__27 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__27_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__28_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__27_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__28 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__28_value;
static const lean_string_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__29_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "byTactic"};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__29 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__29_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__30_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__30_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__30_value_aux_0),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__30_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__30_value_aux_1),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__66_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__30_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__30_value_aux_2),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__29_value),LEAN_SCALAR_PTR_LITERAL(187, 150, 238, 148, 228, 221, 116, 224)}};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__30 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__30_value;
static const lean_string_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__31_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "by"};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__31 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__31_value;
static const lean_string_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__32_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ")"};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__32 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__32_value;
static const lean_string_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__33_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "Paco.paco_unfold"};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__33 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__33_value;
static lean_once_cell_t lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__34_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__34;
static const lean_string_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__35_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "paco_unfold"};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__35 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__35_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__36_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco_tacticPmonauto___closed__0_value),LEAN_SCALAR_PTR_LITERAL(100, 52, 204, 8, 114, 206, 33, 215)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__36_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__36_value_aux_0),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__35_value),LEAN_SCALAR_PTR_LITERAL(223, 126, 24, 6, 84, 213, 232, 61)}};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__36 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__36_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__37_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__36_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__37 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__37_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__38_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__37_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__38 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__38_value;
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_paco_Paco_tacticPfold__reverse___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "tacticPfold_reverse"};
static const lean_object* lp_paco_Paco_tacticPfold__reverse___closed__0 = (const lean_object*)&lp_paco_Paco_tacticPfold__reverse___closed__0_value;
static const lean_ctor_object lp_paco_Paco_tacticPfold__reverse___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco_tacticPmonauto___closed__0_value),LEAN_SCALAR_PTR_LITERAL(100, 52, 204, 8, 114, 206, 33, 215)}};
static const lean_ctor_object lp_paco_Paco_tacticPfold__reverse___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco_tacticPfold__reverse___closed__1_value_aux_0),((lean_object*)&lp_paco_Paco_tacticPfold__reverse___closed__0_value),LEAN_SCALAR_PTR_LITERAL(56, 154, 242, 40, 106, 247, 244, 41)}};
static const lean_object* lp_paco_Paco_tacticPfold__reverse___closed__1 = (const lean_object*)&lp_paco_Paco_tacticPfold__reverse___closed__1_value;
static const lean_string_object lp_paco_Paco_tacticPfold__reverse___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "pfold_reverse"};
static const lean_object* lp_paco_Paco_tacticPfold__reverse___closed__2 = (const lean_object*)&lp_paco_Paco_tacticPfold__reverse___closed__2_value;
static const lean_ctor_object lp_paco_Paco_tacticPfold__reverse___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 6}, .m_objs = {((lean_object*)&lp_paco_Paco_tacticPfold__reverse___closed__2_value),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* lp_paco_Paco_tacticPfold__reverse___closed__3 = (const lean_object*)&lp_paco_Paco_tacticPfold__reverse___closed__3_value;
static const lean_ctor_object lp_paco_Paco_tacticPfold__reverse___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 3}, .m_objs = {((lean_object*)&lp_paco_Paco_tacticPfold__reverse___closed__1_value),((lean_object*)(((size_t)(1024) << 1) | 1)),((lean_object*)&lp_paco_Paco_tacticPfold__reverse___closed__3_value)}};
static const lean_object* lp_paco_Paco_tacticPfold__reverse___closed__4 = (const lean_object*)&lp_paco_Paco_tacticPfold__reverse___closed__4_value;
LEAN_EXPORT const lean_object* lp_paco_Paco_tacticPfold__reverse = (const lean_object*)&lp_paco_Paco_tacticPfold__reverse___closed__4_value;
static const lean_string_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__reverse__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "tacticTry_"};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__reverse__1___closed__0 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__reverse__1___closed__0_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__reverse__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__reverse__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__reverse__1___closed__1_value_aux_0),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__reverse__1___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__reverse__1___closed__1_value_aux_1),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__reverse__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__reverse__1___closed__1_value_aux_2),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__reverse__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(34, 109, 187, 155, 23, 130, 33, 152)}};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__reverse__1___closed__1 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__reverse__1___closed__1_value;
static const lean_string_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__reverse__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "try"};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__reverse__1___closed__2 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__reverse__1___closed__2_value;
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__reverse__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__reverse__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_paco_Paco_tacticPstep__reverse___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "tacticPstep_reverse"};
static const lean_object* lp_paco_Paco_tacticPstep__reverse___closed__0 = (const lean_object*)&lp_paco_Paco_tacticPstep__reverse___closed__0_value;
static const lean_ctor_object lp_paco_Paco_tacticPstep__reverse___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco_tacticPmonauto___closed__0_value),LEAN_SCALAR_PTR_LITERAL(100, 52, 204, 8, 114, 206, 33, 215)}};
static const lean_ctor_object lp_paco_Paco_tacticPstep__reverse___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco_tacticPstep__reverse___closed__1_value_aux_0),((lean_object*)&lp_paco_Paco_tacticPstep__reverse___closed__0_value),LEAN_SCALAR_PTR_LITERAL(239, 163, 209, 80, 120, 53, 170, 229)}};
static const lean_object* lp_paco_Paco_tacticPstep__reverse___closed__1 = (const lean_object*)&lp_paco_Paco_tacticPstep__reverse___closed__1_value;
static const lean_string_object lp_paco_Paco_tacticPstep__reverse___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "pstep_reverse"};
static const lean_object* lp_paco_Paco_tacticPstep__reverse___closed__2 = (const lean_object*)&lp_paco_Paco_tacticPstep__reverse___closed__2_value;
static const lean_ctor_object lp_paco_Paco_tacticPstep__reverse___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 6}, .m_objs = {((lean_object*)&lp_paco_Paco_tacticPstep__reverse___closed__2_value),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* lp_paco_Paco_tacticPstep__reverse___closed__3 = (const lean_object*)&lp_paco_Paco_tacticPstep__reverse___closed__3_value;
static const lean_ctor_object lp_paco_Paco_tacticPstep__reverse___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 3}, .m_objs = {((lean_object*)&lp_paco_Paco_tacticPstep__reverse___closed__1_value),((lean_object*)(((size_t)(1024) << 1) | 1)),((lean_object*)&lp_paco_Paco_tacticPstep__reverse___closed__3_value)}};
static const lean_object* lp_paco_Paco_tacticPstep__reverse___closed__4 = (const lean_object*)&lp_paco_Paco_tacticPstep__reverse___closed__4_value;
LEAN_EXPORT const lean_object* lp_paco_Paco_tacticPstep__reverse = (const lean_object*)&lp_paco_Paco_tacticPstep__reverse___closed__4_value;
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPstep__reverse__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPstep__reverse__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_paco_Paco_tacticPunfold__reverse___00__closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "tacticPunfold_reverse_"};
static const lean_object* lp_paco_Paco_tacticPunfold__reverse___00__closed__0 = (const lean_object*)&lp_paco_Paco_tacticPunfold__reverse___00__closed__0_value;
static const lean_ctor_object lp_paco_Paco_tacticPunfold__reverse___00__closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco_tacticPmonauto___closed__0_value),LEAN_SCALAR_PTR_LITERAL(100, 52, 204, 8, 114, 206, 33, 215)}};
static const lean_ctor_object lp_paco_Paco_tacticPunfold__reverse___00__closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco_tacticPunfold__reverse___00__closed__1_value_aux_0),((lean_object*)&lp_paco_Paco_tacticPunfold__reverse___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(96, 5, 221, 88, 139, 39, 145, 196)}};
static const lean_object* lp_paco_Paco_tacticPunfold__reverse___00__closed__1 = (const lean_object*)&lp_paco_Paco_tacticPunfold__reverse___00__closed__1_value;
static const lean_string_object lp_paco_Paco_tacticPunfold__reverse___00__closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "punfold_reverse "};
static const lean_object* lp_paco_Paco_tacticPunfold__reverse___00__closed__2 = (const lean_object*)&lp_paco_Paco_tacticPunfold__reverse___00__closed__2_value;
static const lean_ctor_object lp_paco_Paco_tacticPunfold__reverse___00__closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 6}, .m_objs = {((lean_object*)&lp_paco_Paco_tacticPunfold__reverse___00__closed__2_value),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* lp_paco_Paco_tacticPunfold__reverse___00__closed__3 = (const lean_object*)&lp_paco_Paco_tacticPunfold__reverse___00__closed__3_value;
static const lean_ctor_object lp_paco_Paco_tacticPunfold__reverse___00__closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&lp_paco_Paco_tacticPunfold___00__closed__3_value),((lean_object*)&lp_paco_Paco_tacticPunfold__reverse___00__closed__3_value),((lean_object*)&lp_paco_Paco_tacticPunfold___00__closed__8_value)}};
static const lean_object* lp_paco_Paco_tacticPunfold__reverse___00__closed__4 = (const lean_object*)&lp_paco_Paco_tacticPunfold__reverse___00__closed__4_value;
static const lean_ctor_object lp_paco_Paco_tacticPunfold__reverse___00__closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 3}, .m_objs = {((lean_object*)&lp_paco_Paco_tacticPunfold__reverse___00__closed__1_value),((lean_object*)(((size_t)(1022) << 1) | 1)),((lean_object*)&lp_paco_Paco_tacticPunfold__reverse___00__closed__4_value)}};
static const lean_object* lp_paco_Paco_tacticPunfold__reverse___00__closed__5 = (const lean_object*)&lp_paco_Paco_tacticPunfold__reverse___00__closed__5_value;
LEAN_EXPORT const lean_object* lp_paco_Paco_tacticPunfold__reverse__ = (const lean_object*)&lp_paco_Paco_tacticPunfold__reverse___00__closed__5_value;
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold__reverse____1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold__reverse____1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_paco_Paco_tacticPclearbot___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "tacticPclearbot"};
static const lean_object* lp_paco_Paco_tacticPclearbot___closed__0 = (const lean_object*)&lp_paco_Paco_tacticPclearbot___closed__0_value;
static const lean_ctor_object lp_paco_Paco_tacticPclearbot___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco_tacticPmonauto___closed__0_value),LEAN_SCALAR_PTR_LITERAL(100, 52, 204, 8, 114, 206, 33, 215)}};
static const lean_ctor_object lp_paco_Paco_tacticPclearbot___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco_tacticPclearbot___closed__1_value_aux_0),((lean_object*)&lp_paco_Paco_tacticPclearbot___closed__0_value),LEAN_SCALAR_PTR_LITERAL(158, 100, 80, 228, 175, 211, 14, 184)}};
static const lean_object* lp_paco_Paco_tacticPclearbot___closed__1 = (const lean_object*)&lp_paco_Paco_tacticPclearbot___closed__1_value;
static const lean_string_object lp_paco_Paco_tacticPclearbot___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "pclearbot"};
static const lean_object* lp_paco_Paco_tacticPclearbot___closed__2 = (const lean_object*)&lp_paco_Paco_tacticPclearbot___closed__2_value;
static const lean_ctor_object lp_paco_Paco_tacticPclearbot___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 6}, .m_objs = {((lean_object*)&lp_paco_Paco_tacticPclearbot___closed__2_value),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* lp_paco_Paco_tacticPclearbot___closed__3 = (const lean_object*)&lp_paco_Paco_tacticPclearbot___closed__3_value;
static const lean_ctor_object lp_paco_Paco_tacticPclearbot___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 3}, .m_objs = {((lean_object*)&lp_paco_Paco_tacticPclearbot___closed__1_value),((lean_object*)(((size_t)(1024) << 1) | 1)),((lean_object*)&lp_paco_Paco_tacticPclearbot___closed__3_value)}};
static const lean_object* lp_paco_Paco_tacticPclearbot___closed__4 = (const lean_object*)&lp_paco_Paco_tacticPclearbot___closed__4_value;
LEAN_EXPORT const lean_object* lp_paco_Paco_tacticPclearbot = (const lean_object*)&lp_paco_Paco_tacticPclearbot___closed__4_value;
static const lean_string_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "simpAll"};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__0 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__0_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__1_value_aux_0),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__1_value_aux_1),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__1_value_aux_2),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(5, 49, 55, 92, 153, 191, 153, 249)}};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__1 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__1_value;
static const lean_string_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "simp_all"};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__2 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__2_value;
static const lean_string_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "simpLemma"};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__3 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__3_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__4_value_aux_0),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__4_value_aux_1),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__4_value_aux_2),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__3_value),LEAN_SCALAR_PTR_LITERAL(38, 215, 101, 250, 181, 108, 118, 102)}};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__4 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__4_value;
static const lean_string_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "Paco.upaco"};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__5 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__5_value;
static lean_once_cell_t lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__6;
static const lean_string_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "upaco"};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__7 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__7_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__8_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco_tacticPmonauto___closed__0_value),LEAN_SCALAR_PTR_LITERAL(100, 52, 204, 8, 114, 206, 33, 215)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__8_value_aux_0),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__7_value),LEAN_SCALAR_PTR_LITERAL(232, 63, 163, 202, 247, 249, 68, 255)}};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__8 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__8_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__8_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__9 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__9_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__9_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__10 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__10_value;
static const lean_string_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "Paco.upaco2"};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__11 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__11_value;
static lean_once_cell_t lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__12;
static const lean_string_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "upaco2"};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__13 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__13_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__14_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco_tacticPmonauto___closed__0_value),LEAN_SCALAR_PTR_LITERAL(100, 52, 204, 8, 114, 206, 33, 215)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__14_value_aux_0),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__13_value),LEAN_SCALAR_PTR_LITERAL(116, 126, 200, 102, 216, 201, 31, 224)}};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__14 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__14_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__14_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__15 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__15_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__15_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__16 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__16_value;
static const lean_string_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "Paco.Bot0"};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__17 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__17_value;
static lean_once_cell_t lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__18;
static const lean_string_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Bot0"};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__19 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__19_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__20_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco_tacticPmonauto___closed__0_value),LEAN_SCALAR_PTR_LITERAL(100, 52, 204, 8, 114, 206, 33, 215)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__20_value_aux_0),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__19_value),LEAN_SCALAR_PTR_LITERAL(122, 53, 25, 141, 93, 19, 54, 142)}};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__20 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__20_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__20_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__21 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__21_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__21_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__22 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__22_value;
static const lean_string_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "Paco.Bot1"};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__23 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__23_value;
static lean_once_cell_t lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__24_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__24;
static const lean_string_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Bot1"};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__25 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__25_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__26_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco_tacticPmonauto___closed__0_value),LEAN_SCALAR_PTR_LITERAL(100, 52, 204, 8, 114, 206, 33, 215)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__26_value_aux_0),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__25_value),LEAN_SCALAR_PTR_LITERAL(1, 231, 200, 250, 163, 173, 52, 214)}};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__26 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__26_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__27_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__26_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__27 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__27_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__28_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__27_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__28 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__28_value;
static const lean_string_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__29_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "Paco.Bot2"};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__29 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__29_value;
static lean_once_cell_t lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__30_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__30;
static const lean_string_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__31_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Bot2"};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__31 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__31_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__32_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco_tacticPmonauto___closed__0_value),LEAN_SCALAR_PTR_LITERAL(100, 52, 204, 8, 114, 206, 33, 215)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__32_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__32_value_aux_0),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__31_value),LEAN_SCALAR_PTR_LITERAL(176, 63, 229, 56, 33, 209, 243, 70)}};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__32 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__32_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__33_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__32_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__33 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__33_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__34_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__33_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__34 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__34_value;
static const lean_string_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__35_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "Paco.Union0"};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__35 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__35_value;
static lean_once_cell_t lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__36_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__36;
static const lean_string_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__37_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Union0"};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__37 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__37_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__38_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco_tacticPmonauto___closed__0_value),LEAN_SCALAR_PTR_LITERAL(100, 52, 204, 8, 114, 206, 33, 215)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__38_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__38_value_aux_0),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__37_value),LEAN_SCALAR_PTR_LITERAL(231, 13, 63, 202, 42, 126, 93, 16)}};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__38 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__38_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__39_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__38_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__39 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__39_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__40_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__39_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__40 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__40_value;
static const lean_string_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__41_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "Paco.Union1"};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__41 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__41_value;
static lean_once_cell_t lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__42_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__42;
static const lean_string_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__43_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Union1"};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__43 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__43_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__44_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco_tacticPmonauto___closed__0_value),LEAN_SCALAR_PTR_LITERAL(100, 52, 204, 8, 114, 206, 33, 215)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__44_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__44_value_aux_0),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__43_value),LEAN_SCALAR_PTR_LITERAL(203, 18, 174, 179, 226, 27, 197, 37)}};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__44 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__44_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__45_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__44_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__45 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__45_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__46_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__45_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__46 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__46_value;
static const lean_string_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__47_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "Paco.Union2"};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__47 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__47_value;
static lean_once_cell_t lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__48_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__48;
static const lean_string_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__49_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Union2"};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__49 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__49_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__50_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco_tacticPmonauto___closed__0_value),LEAN_SCALAR_PTR_LITERAL(100, 52, 204, 8, 114, 206, 33, 215)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__50_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__50_value_aux_0),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__49_value),LEAN_SCALAR_PTR_LITERAL(255, 78, 100, 143, 132, 136, 46, 250)}};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__50 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__50_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__51_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__50_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__51 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__51_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__52_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__51_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__52 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__52_value;
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_paco_Paco_tacticPdestruct___00__closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "tacticPdestruct_"};
static const lean_object* lp_paco_Paco_tacticPdestruct___00__closed__0 = (const lean_object*)&lp_paco_Paco_tacticPdestruct___00__closed__0_value;
static const lean_ctor_object lp_paco_Paco_tacticPdestruct___00__closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco_tacticPmonauto___closed__0_value),LEAN_SCALAR_PTR_LITERAL(100, 52, 204, 8, 114, 206, 33, 215)}};
static const lean_ctor_object lp_paco_Paco_tacticPdestruct___00__closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco_tacticPdestruct___00__closed__1_value_aux_0),((lean_object*)&lp_paco_Paco_tacticPdestruct___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(78, 134, 129, 143, 79, 118, 245, 3)}};
static const lean_object* lp_paco_Paco_tacticPdestruct___00__closed__1 = (const lean_object*)&lp_paco_Paco_tacticPdestruct___00__closed__1_value;
static const lean_string_object lp_paco_Paco_tacticPdestruct___00__closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "pdestruct "};
static const lean_object* lp_paco_Paco_tacticPdestruct___00__closed__2 = (const lean_object*)&lp_paco_Paco_tacticPdestruct___00__closed__2_value;
static const lean_ctor_object lp_paco_Paco_tacticPdestruct___00__closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 6}, .m_objs = {((lean_object*)&lp_paco_Paco_tacticPdestruct___00__closed__2_value),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* lp_paco_Paco_tacticPdestruct___00__closed__3 = (const lean_object*)&lp_paco_Paco_tacticPdestruct___00__closed__3_value;
static const lean_ctor_object lp_paco_Paco_tacticPdestruct___00__closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&lp_paco_Paco_tacticPunfold___00__closed__3_value),((lean_object*)&lp_paco_Paco_tacticPdestruct___00__closed__3_value),((lean_object*)&lp_paco_Paco_tacticPunfold___00__closed__8_value)}};
static const lean_object* lp_paco_Paco_tacticPdestruct___00__closed__4 = (const lean_object*)&lp_paco_Paco_tacticPdestruct___00__closed__4_value;
static const lean_ctor_object lp_paco_Paco_tacticPdestruct___00__closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 3}, .m_objs = {((lean_object*)&lp_paco_Paco_tacticPdestruct___00__closed__1_value),((lean_object*)(((size_t)(1022) << 1) | 1)),((lean_object*)&lp_paco_Paco_tacticPdestruct___00__closed__4_value)}};
static const lean_object* lp_paco_Paco_tacticPdestruct___00__closed__5 = (const lean_object*)&lp_paco_Paco_tacticPdestruct___00__closed__5_value;
LEAN_EXPORT const lean_object* lp_paco_Paco_tacticPdestruct__ = (const lean_object*)&lp_paco_Paco_tacticPdestruct___00__closed__5_value;
static const lean_string_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPdestruct____1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "seq1"};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPdestruct____1___closed__0 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPdestruct____1___closed__0_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPdestruct____1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPdestruct____1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPdestruct____1___closed__1_value_aux_0),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPdestruct____1___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPdestruct____1___closed__1_value_aux_1),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPdestruct____1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPdestruct____1___closed__1_value_aux_2),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPdestruct____1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(242, 140, 137, 56, 141, 11, 143, 117)}};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPdestruct____1___closed__1 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPdestruct____1___closed__1_value;
static const lean_string_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPdestruct____1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "punfold"};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPdestruct____1___closed__2 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPdestruct____1___closed__2_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPdestruct____1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__27_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPdestruct____1___closed__3 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPdestruct____1___closed__3_value;
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPdestruct____1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPdestruct____1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_paco_Paco_tacticPinversion___00__closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "tacticPinversion_"};
static const lean_object* lp_paco_Paco_tacticPinversion___00__closed__0 = (const lean_object*)&lp_paco_Paco_tacticPinversion___00__closed__0_value;
static const lean_ctor_object lp_paco_Paco_tacticPinversion___00__closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco_tacticPmonauto___closed__0_value),LEAN_SCALAR_PTR_LITERAL(100, 52, 204, 8, 114, 206, 33, 215)}};
static const lean_ctor_object lp_paco_Paco_tacticPinversion___00__closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco_tacticPinversion___00__closed__1_value_aux_0),((lean_object*)&lp_paco_Paco_tacticPinversion___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(41, 216, 235, 89, 86, 32, 164, 200)}};
static const lean_object* lp_paco_Paco_tacticPinversion___00__closed__1 = (const lean_object*)&lp_paco_Paco_tacticPinversion___00__closed__1_value;
static const lean_string_object lp_paco_Paco_tacticPinversion___00__closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "pinversion "};
static const lean_object* lp_paco_Paco_tacticPinversion___00__closed__2 = (const lean_object*)&lp_paco_Paco_tacticPinversion___00__closed__2_value;
static const lean_ctor_object lp_paco_Paco_tacticPinversion___00__closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 6}, .m_objs = {((lean_object*)&lp_paco_Paco_tacticPinversion___00__closed__2_value),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* lp_paco_Paco_tacticPinversion___00__closed__3 = (const lean_object*)&lp_paco_Paco_tacticPinversion___00__closed__3_value;
static const lean_ctor_object lp_paco_Paco_tacticPinversion___00__closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&lp_paco_Paco_tacticPunfold___00__closed__3_value),((lean_object*)&lp_paco_Paco_tacticPinversion___00__closed__3_value),((lean_object*)&lp_paco_Paco_tacticPunfold___00__closed__8_value)}};
static const lean_object* lp_paco_Paco_tacticPinversion___00__closed__4 = (const lean_object*)&lp_paco_Paco_tacticPinversion___00__closed__4_value;
static const lean_ctor_object lp_paco_Paco_tacticPinversion___00__closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 3}, .m_objs = {((lean_object*)&lp_paco_Paco_tacticPinversion___00__closed__1_value),((lean_object*)(((size_t)(1022) << 1) | 1)),((lean_object*)&lp_paco_Paco_tacticPinversion___00__closed__4_value)}};
static const lean_object* lp_paco_Paco_tacticPinversion___00__closed__5 = (const lean_object*)&lp_paco_Paco_tacticPinversion___00__closed__5_value;
LEAN_EXPORT const lean_object* lp_paco_Paco_tacticPinversion__ = (const lean_object*)&lp_paco_Paco_tacticPinversion___00__closed__5_value;
static const lean_string_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPinversion____1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "pdestruct"};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPinversion____1___closed__0 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPinversion____1___closed__0_value;
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPinversion____1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPinversion____1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_paco_Paco_tacticPcofix2___00__closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "tacticPcofix2_"};
static const lean_object* lp_paco_Paco_tacticPcofix2___00__closed__0 = (const lean_object*)&lp_paco_Paco_tacticPcofix2___00__closed__0_value;
static const lean_ctor_object lp_paco_Paco_tacticPcofix2___00__closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco_tacticPmonauto___closed__0_value),LEAN_SCALAR_PTR_LITERAL(100, 52, 204, 8, 114, 206, 33, 215)}};
static const lean_ctor_object lp_paco_Paco_tacticPcofix2___00__closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco_tacticPcofix2___00__closed__1_value_aux_0),((lean_object*)&lp_paco_Paco_tacticPcofix2___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(161, 79, 148, 44, 224, 164, 29, 235)}};
static const lean_object* lp_paco_Paco_tacticPcofix2___00__closed__1 = (const lean_object*)&lp_paco_Paco_tacticPcofix2___00__closed__1_value;
static const lean_string_object lp_paco_Paco_tacticPcofix2___00__closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "pcofix2 "};
static const lean_object* lp_paco_Paco_tacticPcofix2___00__closed__2 = (const lean_object*)&lp_paco_Paco_tacticPcofix2___00__closed__2_value;
static const lean_ctor_object lp_paco_Paco_tacticPcofix2___00__closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 6}, .m_objs = {((lean_object*)&lp_paco_Paco_tacticPcofix2___00__closed__2_value),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* lp_paco_Paco_tacticPcofix2___00__closed__3 = (const lean_object*)&lp_paco_Paco_tacticPcofix2___00__closed__3_value;
static const lean_ctor_object lp_paco_Paco_tacticPcofix2___00__closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&lp_paco_Paco_tacticPunfold___00__closed__3_value),((lean_object*)&lp_paco_Paco_tacticPcofix2___00__closed__3_value),((lean_object*)&lp_paco_Paco_tacticPunfold___00__closed__8_value)}};
static const lean_object* lp_paco_Paco_tacticPcofix2___00__closed__4 = (const lean_object*)&lp_paco_Paco_tacticPcofix2___00__closed__4_value;
static const lean_ctor_object lp_paco_Paco_tacticPcofix2___00__closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 3}, .m_objs = {((lean_object*)&lp_paco_Paco_tacticPcofix2___00__closed__1_value),((lean_object*)(((size_t)(1022) << 1) | 1)),((lean_object*)&lp_paco_Paco_tacticPcofix2___00__closed__4_value)}};
static const lean_object* lp_paco_Paco_tacticPcofix2___00__closed__5 = (const lean_object*)&lp_paco_Paco_tacticPcofix2___00__closed__5_value;
LEAN_EXPORT const lean_object* lp_paco_Paco_tacticPcofix2__ = (const lean_object*)&lp_paco_Paco_tacticPcofix2___00__closed__5_value;
static const lean_string_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPcofix2____1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "Paco.paco2_acc"};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPcofix2____1___closed__0 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPcofix2____1___closed__0_value;
static lean_once_cell_t lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPcofix2____1___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPcofix2____1___closed__1;
static const lean_string_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPcofix2____1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "paco2_acc"};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPcofix2____1___closed__2 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPcofix2____1___closed__2_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPcofix2____1___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&lp_paco_Paco_tacticPmonauto___closed__0_value),LEAN_SCALAR_PTR_LITERAL(100, 52, 204, 8, 114, 206, 33, 215)}};
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPcofix2____1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPcofix2____1___closed__3_value_aux_0),((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPcofix2____1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(238, 96, 153, 9, 102, 175, 123, 165)}};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPcofix2____1___closed__3 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPcofix2____1___closed__3_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPcofix2____1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPcofix2____1___closed__3_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPcofix2____1___closed__4 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPcofix2____1___closed__4_value;
static const lean_ctor_object lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPcofix2____1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPcofix2____1___closed__4_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPcofix2____1___closed__5 = (const lean_object*)&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPcofix2____1___closed__5_value;
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPcofix2____1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPcofix2____1___boxed(lean_object*, lean_object*, lean_object*);
static lean_object* _init_lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__19(void){
_start:
{
lean_object* v___x_56_; 
v___x_56_ = l_Array_mkArray0(lean_box(0));
return v___x_56_;
}
}
static lean_object* _init_lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__29(void){
_start:
{
lean_object* v___x_80_; lean_object* v___x_81_; 
v___x_80_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__28));
v___x_81_ = l_String_toRawSubstring_x27(v___x_80_);
return v___x_81_;
}
}
static lean_object* _init_lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__36(void){
_start:
{
lean_object* v___x_94_; lean_object* v___x_95_; 
v___x_94_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__35));
v___x_95_ = l_String_toRawSubstring_x27(v___x_94_);
return v___x_95_;
}
}
static lean_object* _init_lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__42(void){
_start:
{
lean_object* v___x_107_; lean_object* v___x_108_; 
v___x_107_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__41));
v___x_108_ = l_String_toRawSubstring_x27(v___x_107_);
return v___x_108_;
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1(lean_object* v_x_188_, lean_object* v_a_189_, lean_object* v_a_190_){
_start:
{
lean_object* v___x_191_; uint8_t v___x_192_; 
v___x_191_ = ((lean_object*)(lp_paco_Paco_tacticPmonauto___closed__2));
v___x_192_ = l_Lean_Syntax_isOfKind(v_x_188_, v___x_191_);
if (v___x_192_ == 0)
{
lean_object* v___x_193_; lean_object* v___x_194_; 
v___x_193_ = lean_box(1);
v___x_194_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_194_, 0, v___x_193_);
lean_ctor_set(v___x_194_, 1, v_a_190_);
return v___x_194_;
}
else
{
lean_object* v_quotContext_195_; lean_object* v_currMacroScope_196_; lean_object* v_ref_197_; uint8_t v___x_198_; lean_object* v___x_199_; lean_object* v___x_200_; lean_object* v___x_201_; lean_object* v___x_202_; lean_object* v___x_203_; lean_object* v___x_204_; lean_object* v___x_205_; lean_object* v___x_206_; lean_object* v___x_207_; lean_object* v___x_208_; lean_object* v___x_209_; lean_object* v___x_210_; lean_object* v___x_211_; lean_object* v___x_212_; lean_object* v___x_213_; lean_object* v___x_214_; lean_object* v___x_215_; lean_object* v___x_216_; lean_object* v___x_217_; lean_object* v___x_218_; lean_object* v___x_219_; lean_object* v___x_220_; lean_object* v___x_221_; lean_object* v___x_222_; lean_object* v___x_223_; lean_object* v___x_224_; lean_object* v___x_225_; lean_object* v___x_226_; lean_object* v___x_227_; lean_object* v___x_228_; lean_object* v___x_229_; lean_object* v___x_230_; lean_object* v___x_231_; lean_object* v___x_232_; lean_object* v___x_233_; lean_object* v___x_234_; lean_object* v___x_235_; lean_object* v___x_236_; lean_object* v___x_237_; lean_object* v___x_238_; lean_object* v___x_239_; lean_object* v___x_240_; lean_object* v___x_241_; lean_object* v___x_242_; lean_object* v___x_243_; lean_object* v___x_244_; lean_object* v___x_245_; lean_object* v___x_246_; lean_object* v___x_247_; lean_object* v___x_248_; lean_object* v___x_249_; lean_object* v___x_250_; lean_object* v___x_251_; lean_object* v___x_252_; lean_object* v___x_253_; lean_object* v___x_254_; lean_object* v___x_255_; lean_object* v___x_256_; lean_object* v___x_257_; lean_object* v___x_258_; lean_object* v___x_259_; lean_object* v___x_260_; lean_object* v___x_261_; lean_object* v___x_262_; lean_object* v___x_263_; lean_object* v___x_264_; lean_object* v___x_265_; lean_object* v___x_266_; lean_object* v___x_267_; lean_object* v___x_268_; lean_object* v___x_269_; lean_object* v___x_270_; lean_object* v___x_271_; lean_object* v___x_272_; lean_object* v___x_273_; lean_object* v___x_274_; lean_object* v___x_275_; lean_object* v___x_276_; lean_object* v___x_277_; lean_object* v___x_278_; lean_object* v___x_279_; lean_object* v___x_280_; lean_object* v___x_281_; lean_object* v___x_282_; lean_object* v___x_283_; lean_object* v___x_284_; lean_object* v___x_285_; lean_object* v___x_286_; lean_object* v___x_287_; lean_object* v___x_288_; lean_object* v___x_289_; lean_object* v___x_290_; lean_object* v___x_291_; lean_object* v___x_292_; lean_object* v___x_293_; lean_object* v___x_294_; lean_object* v___x_295_; lean_object* v___x_296_; lean_object* v___x_297_; lean_object* v___x_298_; lean_object* v___x_299_; lean_object* v___x_300_; lean_object* v___x_301_; lean_object* v___x_302_; lean_object* v___x_303_; lean_object* v___x_304_; lean_object* v___x_305_; lean_object* v___x_306_; lean_object* v___x_307_; lean_object* v___x_308_; lean_object* v___x_309_; lean_object* v___x_310_; lean_object* v___x_311_; lean_object* v___x_312_; lean_object* v___x_313_; lean_object* v___x_314_; lean_object* v___x_315_; lean_object* v___x_316_; lean_object* v___x_317_; lean_object* v___x_318_; lean_object* v___x_319_; lean_object* v___x_320_; lean_object* v___x_321_; lean_object* v___x_322_; lean_object* v___x_323_; lean_object* v___x_324_; lean_object* v___x_325_; lean_object* v___x_326_; lean_object* v___x_327_; lean_object* v___x_328_; lean_object* v___x_329_; lean_object* v___x_330_; lean_object* v___x_331_; lean_object* v___x_332_; lean_object* v___x_333_; lean_object* v___x_334_; 
v_quotContext_195_ = lean_ctor_get(v_a_189_, 1);
v_currMacroScope_196_ = lean_ctor_get(v_a_189_, 2);
v_ref_197_ = lean_ctor_get(v_a_189_, 5);
v___x_198_ = 0;
v___x_199_ = l_Lean_SourceInfo_fromRef(v_ref_197_, v___x_198_);
v___x_200_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__3));
v___x_201_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__4));
lean_inc_n(v___x_199_, 80);
v___x_202_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_202_, 0, v___x_199_);
lean_ctor_set(v___x_202_, 1, v___x_200_);
v___x_203_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__6));
v___x_204_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__8));
v___x_205_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__9));
v___x_206_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_206_, 0, v___x_199_);
lean_ctor_set(v___x_206_, 1, v___x_205_);
v___x_207_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__11));
v___x_208_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__13));
v___x_209_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__14));
v___x_210_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__15));
v___x_211_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_211_, 0, v___x_199_);
lean_ctor_set(v___x_211_, 1, v___x_209_);
v___x_212_ = l_Lean_Syntax_node1(v___x_199_, v___x_210_, v___x_211_);
v___x_213_ = l_Lean_Syntax_node1(v___x_199_, v___x_203_, v___x_212_);
v___x_214_ = l_Lean_Syntax_node1(v___x_199_, v___x_208_, v___x_213_);
v___x_215_ = l_Lean_Syntax_node1(v___x_199_, v___x_207_, v___x_214_);
lean_inc_ref_n(v___x_206_, 6);
v___x_216_ = l_Lean_Syntax_node2(v___x_199_, v___x_204_, v___x_206_, v___x_215_);
v___x_217_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__17));
v___x_218_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__18));
v___x_219_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_219_, 0, v___x_199_);
lean_ctor_set(v___x_219_, 1, v___x_218_);
v___x_220_ = lean_obj_once(&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__19, &lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__19_once, _init_lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__19);
v___x_221_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_221_, 0, v___x_199_);
lean_ctor_set(v___x_221_, 1, v___x_203_);
lean_ctor_set(v___x_221_, 2, v___x_220_);
v___x_222_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__21));
lean_inc_ref_n(v___x_221_, 8);
v___x_223_ = l_Lean_Syntax_node1(v___x_199_, v___x_222_, v___x_221_);
v___x_224_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__24));
v___x_225_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__25));
v___x_226_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_226_, 0, v___x_199_);
lean_ctor_set(v___x_226_, 1, v___x_225_);
v___x_227_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__27));
v___x_228_ = lean_obj_once(&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__29, &lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__29_once, _init_lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__29);
v___x_229_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__31));
lean_inc_n(v_currMacroScope_196_, 3);
lean_inc_n(v_quotContext_195_, 3);
v___x_230_ = l_Lean_addMacroScope(v_quotContext_195_, v___x_229_, v_currMacroScope_196_);
v___x_231_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__33));
v___x_232_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_232_, 0, v___x_199_);
lean_ctor_set(v___x_232_, 1, v___x_228_);
lean_ctor_set(v___x_232_, 2, v___x_230_);
lean_ctor_set(v___x_232_, 3, v___x_231_);
v___x_233_ = l_Lean_Syntax_node1(v___x_199_, v___x_227_, v___x_232_);
v___x_234_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__34));
v___x_235_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_235_, 0, v___x_199_);
lean_ctor_set(v___x_235_, 1, v___x_234_);
v___x_236_ = lean_obj_once(&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__36, &lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__36_once, _init_lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__36);
v___x_237_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__38));
v___x_238_ = l_Lean_addMacroScope(v_quotContext_195_, v___x_237_, v_currMacroScope_196_);
v___x_239_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__40));
v___x_240_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_240_, 0, v___x_199_);
lean_ctor_set(v___x_240_, 1, v___x_236_);
lean_ctor_set(v___x_240_, 2, v___x_238_);
lean_ctor_set(v___x_240_, 3, v___x_239_);
v___x_241_ = l_Lean_Syntax_node1(v___x_199_, v___x_227_, v___x_240_);
v___x_242_ = lean_obj_once(&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__42, &lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__42_once, _init_lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__42);
v___x_243_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__44));
v___x_244_ = l_Lean_addMacroScope(v_quotContext_195_, v___x_243_, v_currMacroScope_196_);
v___x_245_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__46));
v___x_246_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_246_, 0, v___x_199_);
lean_ctor_set(v___x_246_, 1, v___x_242_);
lean_ctor_set(v___x_246_, 2, v___x_244_);
lean_ctor_set(v___x_246_, 3, v___x_245_);
v___x_247_ = l_Lean_Syntax_node1(v___x_199_, v___x_227_, v___x_246_);
lean_inc_ref(v___x_235_);
v___x_248_ = l_Lean_Syntax_node5(v___x_199_, v___x_203_, v___x_233_, v___x_235_, v___x_241_, v___x_235_, v___x_247_);
v___x_249_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__47));
v___x_250_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_250_, 0, v___x_199_);
lean_ctor_set(v___x_250_, 1, v___x_249_);
v___x_251_ = l_Lean_Syntax_node3(v___x_199_, v___x_224_, v___x_226_, v___x_248_, v___x_250_);
v___x_252_ = l_Lean_Syntax_node1(v___x_199_, v___x_203_, v___x_251_);
v___x_253_ = l_Lean_Syntax_node6(v___x_199_, v___x_217_, v___x_219_, v___x_221_, v___x_223_, v___x_221_, v___x_252_, v___x_221_);
lean_inc_n(v___x_253_, 2);
v___x_254_ = l_Lean_Syntax_node1(v___x_199_, v___x_203_, v___x_253_);
v___x_255_ = l_Lean_Syntax_node1(v___x_199_, v___x_208_, v___x_254_);
v___x_256_ = l_Lean_Syntax_node1(v___x_199_, v___x_207_, v___x_255_);
v___x_257_ = l_Lean_Syntax_node2(v___x_199_, v___x_204_, v___x_206_, v___x_256_);
v___x_258_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__49));
v___x_259_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__50));
v___x_260_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_260_, 0, v___x_199_);
lean_ctor_set(v___x_260_, 1, v___x_259_);
v___x_261_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__51));
v___x_262_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__52));
v___x_263_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_263_, 0, v___x_199_);
lean_ctor_set(v___x_263_, 1, v___x_261_);
v___x_264_ = l_Lean_Syntax_node2(v___x_199_, v___x_262_, v___x_263_, v___x_221_);
v___x_265_ = l_Lean_Syntax_node1(v___x_199_, v___x_203_, v___x_264_);
v___x_266_ = l_Lean_Syntax_node1(v___x_199_, v___x_208_, v___x_265_);
v___x_267_ = l_Lean_Syntax_node1(v___x_199_, v___x_207_, v___x_266_);
v___x_268_ = l_Lean_Syntax_node2(v___x_199_, v___x_258_, v___x_260_, v___x_267_);
v___x_269_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__53));
v___x_270_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__54));
v___x_271_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_271_, 0, v___x_199_);
lean_ctor_set(v___x_271_, 1, v___x_269_);
v___x_272_ = l_Lean_Syntax_node1(v___x_199_, v___x_270_, v___x_271_);
v___x_273_ = l_Lean_Syntax_node1(v___x_199_, v___x_203_, v___x_272_);
v___x_274_ = l_Lean_Syntax_node1(v___x_199_, v___x_208_, v___x_273_);
v___x_275_ = l_Lean_Syntax_node1(v___x_199_, v___x_207_, v___x_274_);
v___x_276_ = l_Lean_Syntax_node2(v___x_199_, v___x_204_, v___x_206_, v___x_275_);
v___x_277_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__56));
v___x_278_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__57));
v___x_279_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__58));
v___x_280_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_280_, 0, v___x_199_);
lean_ctor_set(v___x_280_, 1, v___x_278_);
v___x_281_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__60));
v___x_282_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__62));
v___x_283_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__63));
v___x_284_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_284_, 0, v___x_199_);
lean_ctor_set(v___x_284_, 1, v___x_283_);
v___x_285_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__65));
v___x_286_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__68));
v___x_287_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__69));
v___x_288_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_288_, 0, v___x_199_);
lean_ctor_set(v___x_288_, 1, v___x_287_);
v___x_289_ = l_Lean_Syntax_node1(v___x_199_, v___x_286_, v___x_288_);
v___x_290_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__70));
v___x_291_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_291_, 0, v___x_199_);
lean_ctor_set(v___x_291_, 1, v___x_290_);
lean_inc(v___x_289_);
v___x_292_ = l_Lean_Syntax_node3(v___x_199_, v___x_285_, v___x_289_, v___x_291_, v___x_289_);
v___x_293_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__71));
v___x_294_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_294_, 0, v___x_199_);
lean_ctor_set(v___x_294_, 1, v___x_293_);
v___x_295_ = l_Lean_Syntax_node3(v___x_199_, v___x_282_, v___x_284_, v___x_292_, v___x_294_);
v___x_296_ = l_Lean_Syntax_node2(v___x_199_, v___x_281_, v___x_221_, v___x_295_);
v___x_297_ = l_Lean_Syntax_node1(v___x_199_, v___x_203_, v___x_296_);
v___x_298_ = l_Lean_Syntax_node4(v___x_199_, v___x_279_, v___x_280_, v___x_297_, v___x_221_, v___x_221_);
v___x_299_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__72));
v___x_300_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_300_, 0, v___x_199_);
lean_ctor_set(v___x_300_, 1, v___x_299_);
v___x_301_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__73));
v___x_302_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__74));
v___x_303_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_303_, 0, v___x_199_);
lean_ctor_set(v___x_303_, 1, v___x_301_);
v___x_304_ = l_Lean_Syntax_node1(v___x_199_, v___x_302_, v___x_303_);
v___x_305_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__75));
v___x_306_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_306_, 0, v___x_199_);
lean_ctor_set(v___x_306_, 1, v___x_305_);
lean_inc_ref(v___x_306_);
v___x_307_ = l_Lean_Syntax_node3(v___x_199_, v___x_203_, v___x_304_, v___x_306_, v___x_253_);
v___x_308_ = l_Lean_Syntax_node1(v___x_199_, v___x_208_, v___x_307_);
v___x_309_ = l_Lean_Syntax_node1(v___x_199_, v___x_207_, v___x_308_);
v___x_310_ = l_Lean_Syntax_node2(v___x_199_, v___x_204_, v___x_206_, v___x_309_);
v___x_311_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__76));
v___x_312_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__77));
v___x_313_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_313_, 0, v___x_199_);
lean_ctor_set(v___x_313_, 1, v___x_311_);
v___x_314_ = l_Lean_Syntax_node1(v___x_199_, v___x_312_, v___x_313_);
v___x_315_ = l_Lean_Syntax_node3(v___x_199_, v___x_203_, v___x_314_, v___x_306_, v___x_253_);
v___x_316_ = l_Lean_Syntax_node1(v___x_199_, v___x_208_, v___x_315_);
v___x_317_ = l_Lean_Syntax_node1(v___x_199_, v___x_207_, v___x_316_);
v___x_318_ = l_Lean_Syntax_node2(v___x_199_, v___x_204_, v___x_206_, v___x_317_);
lean_inc_n(v___x_257_, 2);
lean_inc_n(v___x_216_, 2);
v___x_319_ = l_Lean_Syntax_node4(v___x_199_, v___x_203_, v___x_216_, v___x_310_, v___x_318_, v___x_257_);
lean_inc_ref_n(v___x_202_, 2);
v___x_320_ = l_Lean_Syntax_node2(v___x_199_, v___x_201_, v___x_202_, v___x_319_);
v___x_321_ = l_Lean_Syntax_node3(v___x_199_, v___x_277_, v___x_298_, v___x_300_, v___x_320_);
v___x_322_ = l_Lean_Syntax_node1(v___x_199_, v___x_203_, v___x_321_);
v___x_323_ = l_Lean_Syntax_node1(v___x_199_, v___x_208_, v___x_322_);
v___x_324_ = l_Lean_Syntax_node1(v___x_199_, v___x_207_, v___x_323_);
v___x_325_ = l_Lean_Syntax_node2(v___x_199_, v___x_204_, v___x_206_, v___x_324_);
v___x_326_ = l_Lean_Syntax_node4(v___x_199_, v___x_203_, v___x_216_, v___x_276_, v___x_257_, v___x_325_);
v___x_327_ = l_Lean_Syntax_node2(v___x_199_, v___x_201_, v___x_202_, v___x_326_);
v___x_328_ = l_Lean_Syntax_node3(v___x_199_, v___x_203_, v___x_268_, v___x_221_, v___x_327_);
v___x_329_ = l_Lean_Syntax_node1(v___x_199_, v___x_208_, v___x_328_);
v___x_330_ = l_Lean_Syntax_node1(v___x_199_, v___x_207_, v___x_329_);
v___x_331_ = l_Lean_Syntax_node2(v___x_199_, v___x_204_, v___x_206_, v___x_330_);
v___x_332_ = l_Lean_Syntax_node3(v___x_199_, v___x_203_, v___x_216_, v___x_257_, v___x_331_);
v___x_333_ = l_Lean_Syntax_node2(v___x_199_, v___x_201_, v___x_202_, v___x_332_);
v___x_334_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_334_, 0, v___x_333_);
lean_ctor_set(v___x_334_, 1, v_a_190_);
return v___x_334_;
}
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___boxed(lean_object* v_x_335_, lean_object* v_a_336_, lean_object* v_a_337_){
_start:
{
lean_object* v_res_338_; 
v_res_338_ = lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1(v_x_335_, v_a_336_, v_a_337_);
lean_dec_ref(v_a_336_);
return v_res_338_;
}
}
static lean_object* _init_lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__1___closed__3(void){
_start:
{
lean_object* v___x_359_; lean_object* v___x_360_; 
v___x_359_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__1___closed__2));
v___x_360_ = l_String_toRawSubstring_x27(v___x_359_);
return v___x_360_;
}
}
static lean_object* _init_lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__1___closed__9(void){
_start:
{
lean_object* v___x_372_; lean_object* v___x_373_; 
v___x_372_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__1___closed__8));
v___x_373_ = l_String_toRawSubstring_x27(v___x_372_);
return v___x_373_;
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__1(lean_object* v_x_384_, lean_object* v_a_385_, lean_object* v_a_386_){
_start:
{
lean_object* v___x_387_; uint8_t v___x_388_; 
v___x_387_ = ((lean_object*)(lp_paco_Paco_tacticPfold___closed__1));
v___x_388_ = l_Lean_Syntax_isOfKind(v_x_384_, v___x_387_);
if (v___x_388_ == 0)
{
lean_object* v___x_389_; lean_object* v___x_390_; 
v___x_389_ = lean_box(1);
v___x_390_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_390_, 0, v___x_389_);
lean_ctor_set(v___x_390_, 1, v_a_386_);
return v___x_390_;
}
else
{
lean_object* v_quotContext_391_; lean_object* v_currMacroScope_392_; lean_object* v_ref_393_; uint8_t v___x_394_; lean_object* v___x_395_; lean_object* v___x_396_; lean_object* v___x_397_; lean_object* v___x_398_; lean_object* v___x_399_; lean_object* v___x_400_; lean_object* v___x_401_; lean_object* v___x_402_; lean_object* v___x_403_; lean_object* v___x_404_; lean_object* v___x_405_; lean_object* v___x_406_; lean_object* v___x_407_; lean_object* v___x_408_; lean_object* v___x_409_; lean_object* v___x_410_; lean_object* v___x_411_; lean_object* v___x_412_; lean_object* v___x_413_; lean_object* v___x_414_; lean_object* v___x_415_; lean_object* v___x_416_; lean_object* v___x_417_; lean_object* v___x_418_; lean_object* v___x_419_; lean_object* v___x_420_; lean_object* v___x_421_; lean_object* v___x_422_; lean_object* v___x_423_; lean_object* v___x_424_; lean_object* v___x_425_; lean_object* v___x_426_; lean_object* v___x_427_; lean_object* v___x_428_; lean_object* v___x_429_; lean_object* v___x_430_; 
v_quotContext_391_ = lean_ctor_get(v_a_385_, 1);
v_currMacroScope_392_ = lean_ctor_get(v_a_385_, 2);
v_ref_393_ = lean_ctor_get(v_a_385_, 5);
v___x_394_ = 0;
v___x_395_ = l_Lean_SourceInfo_fromRef(v_ref_393_, v___x_394_);
v___x_396_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__3));
v___x_397_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__4));
lean_inc_n(v___x_395_, 16);
v___x_398_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_398_, 0, v___x_395_);
lean_ctor_set(v___x_398_, 1, v___x_396_);
v___x_399_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__6));
v___x_400_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__8));
v___x_401_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__9));
v___x_402_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_402_, 0, v___x_395_);
lean_ctor_set(v___x_402_, 1, v___x_401_);
v___x_403_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__11));
v___x_404_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__13));
v___x_405_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__1___closed__0));
v___x_406_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__1___closed__1));
v___x_407_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_407_, 0, v___x_395_);
lean_ctor_set(v___x_407_, 1, v___x_405_);
v___x_408_ = lean_obj_once(&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__1___closed__3, &lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__1___closed__3_once, _init_lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__1___closed__3);
v___x_409_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__1___closed__5));
lean_inc_n(v_currMacroScope_392_, 2);
lean_inc_n(v_quotContext_391_, 2);
v___x_410_ = l_Lean_addMacroScope(v_quotContext_391_, v___x_409_, v_currMacroScope_392_);
v___x_411_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__1___closed__7));
v___x_412_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_412_, 0, v___x_395_);
lean_ctor_set(v___x_412_, 1, v___x_408_);
lean_ctor_set(v___x_412_, 2, v___x_410_);
lean_ctor_set(v___x_412_, 3, v___x_411_);
lean_inc_ref(v___x_407_);
v___x_413_ = l_Lean_Syntax_node2(v___x_395_, v___x_406_, v___x_407_, v___x_412_);
v___x_414_ = l_Lean_Syntax_node1(v___x_395_, v___x_399_, v___x_413_);
v___x_415_ = l_Lean_Syntax_node1(v___x_395_, v___x_404_, v___x_414_);
v___x_416_ = l_Lean_Syntax_node1(v___x_395_, v___x_403_, v___x_415_);
lean_inc_ref(v___x_402_);
v___x_417_ = l_Lean_Syntax_node2(v___x_395_, v___x_400_, v___x_402_, v___x_416_);
v___x_418_ = lean_obj_once(&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__1___closed__9, &lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__1___closed__9_once, _init_lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__1___closed__9);
v___x_419_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__1___closed__11));
v___x_420_ = l_Lean_addMacroScope(v_quotContext_391_, v___x_419_, v_currMacroScope_392_);
v___x_421_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__1___closed__13));
v___x_422_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_422_, 0, v___x_395_);
lean_ctor_set(v___x_422_, 1, v___x_418_);
lean_ctor_set(v___x_422_, 2, v___x_420_);
lean_ctor_set(v___x_422_, 3, v___x_421_);
v___x_423_ = l_Lean_Syntax_node2(v___x_395_, v___x_406_, v___x_407_, v___x_422_);
v___x_424_ = l_Lean_Syntax_node1(v___x_395_, v___x_399_, v___x_423_);
v___x_425_ = l_Lean_Syntax_node1(v___x_395_, v___x_404_, v___x_424_);
v___x_426_ = l_Lean_Syntax_node1(v___x_395_, v___x_403_, v___x_425_);
v___x_427_ = l_Lean_Syntax_node2(v___x_395_, v___x_400_, v___x_402_, v___x_426_);
v___x_428_ = l_Lean_Syntax_node2(v___x_395_, v___x_399_, v___x_417_, v___x_427_);
v___x_429_ = l_Lean_Syntax_node2(v___x_395_, v___x_397_, v___x_398_, v___x_428_);
v___x_430_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_430_, 0, v___x_429_);
lean_ctor_set(v___x_430_, 1, v_a_386_);
return v___x_430_;
}
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__1___boxed(lean_object* v_x_431_, lean_object* v_a_432_, lean_object* v_a_433_){
_start:
{
lean_object* v_res_434_; 
v_res_434_ = lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__1(v_x_431_, v_a_432_, v_a_433_);
lean_dec_ref(v_a_432_);
return v_res_434_;
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPstep__1(lean_object* v_x_448_, lean_object* v_a_449_, lean_object* v_a_450_){
_start:
{
lean_object* v___x_451_; uint8_t v___x_452_; 
v___x_451_ = ((lean_object*)(lp_paco_Paco_tacticPstep___closed__1));
v___x_452_ = l_Lean_Syntax_isOfKind(v_x_448_, v___x_451_);
if (v___x_452_ == 0)
{
lean_object* v___x_453_; lean_object* v___x_454_; 
v___x_453_ = lean_box(1);
v___x_454_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_454_, 0, v___x_453_);
lean_ctor_set(v___x_454_, 1, v_a_450_);
return v___x_454_;
}
else
{
lean_object* v_ref_455_; uint8_t v___x_456_; lean_object* v___x_457_; lean_object* v___x_458_; lean_object* v___x_459_; lean_object* v___x_460_; lean_object* v___x_461_; lean_object* v___x_462_; 
v_ref_455_ = lean_ctor_get(v_a_449_, 5);
v___x_456_ = 0;
v___x_457_ = l_Lean_SourceInfo_fromRef(v_ref_455_, v___x_456_);
v___x_458_ = ((lean_object*)(lp_paco_Paco_tacticPfold___closed__1));
v___x_459_ = ((lean_object*)(lp_paco_Paco_tacticPfold___closed__2));
lean_inc(v___x_457_);
v___x_460_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_460_, 0, v___x_457_);
lean_ctor_set(v___x_460_, 1, v___x_459_);
v___x_461_ = l_Lean_Syntax_node1(v___x_457_, v___x_458_, v___x_460_);
v___x_462_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_462_, 0, v___x_461_);
lean_ctor_set(v___x_462_, 1, v_a_450_);
return v___x_462_;
}
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPstep__1___boxed(lean_object* v_x_463_, lean_object* v_a_464_, lean_object* v_a_465_){
_start:
{
lean_object* v_res_466_; 
v_res_466_ = lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPstep__1(v_x_463_, v_a_464_, v_a_465_);
lean_dec_ref(v_a_464_);
return v_res_466_;
}
}
static lean_object* _init_lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmult__1___closed__1(void){
_start:
{
lean_object* v___x_481_; lean_object* v___x_482_; 
v___x_481_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmult__1___closed__0));
v___x_482_ = l_String_toRawSubstring_x27(v___x_481_);
return v___x_482_;
}
}
static lean_object* _init_lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmult__1___closed__7(void){
_start:
{
lean_object* v___x_494_; lean_object* v___x_495_; 
v___x_494_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmult__1___closed__6));
v___x_495_ = l_String_toRawSubstring_x27(v___x_494_);
return v___x_495_;
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmult__1(lean_object* v_x_506_, lean_object* v_a_507_, lean_object* v_a_508_){
_start:
{
lean_object* v___x_509_; uint8_t v___x_510_; 
v___x_509_ = ((lean_object*)(lp_paco_Paco_tacticPmult___closed__1));
v___x_510_ = l_Lean_Syntax_isOfKind(v_x_506_, v___x_509_);
if (v___x_510_ == 0)
{
lean_object* v___x_511_; lean_object* v___x_512_; 
v___x_511_ = lean_box(1);
v___x_512_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_512_, 0, v___x_511_);
lean_ctor_set(v___x_512_, 1, v_a_508_);
return v___x_512_;
}
else
{
lean_object* v_quotContext_513_; lean_object* v_currMacroScope_514_; lean_object* v_ref_515_; uint8_t v___x_516_; lean_object* v___x_517_; lean_object* v___x_518_; lean_object* v___x_519_; lean_object* v___x_520_; lean_object* v___x_521_; lean_object* v___x_522_; lean_object* v___x_523_; lean_object* v___x_524_; lean_object* v___x_525_; lean_object* v___x_526_; lean_object* v___x_527_; lean_object* v___x_528_; lean_object* v___x_529_; lean_object* v___x_530_; lean_object* v___x_531_; lean_object* v___x_532_; lean_object* v___x_533_; lean_object* v___x_534_; lean_object* v___x_535_; lean_object* v___x_536_; lean_object* v___x_537_; lean_object* v___x_538_; lean_object* v___x_539_; lean_object* v___x_540_; lean_object* v___x_541_; lean_object* v___x_542_; lean_object* v___x_543_; lean_object* v___x_544_; lean_object* v___x_545_; lean_object* v___x_546_; lean_object* v___x_547_; lean_object* v___x_548_; lean_object* v___x_549_; lean_object* v___x_550_; lean_object* v___x_551_; lean_object* v___x_552_; 
v_quotContext_513_ = lean_ctor_get(v_a_507_, 1);
v_currMacroScope_514_ = lean_ctor_get(v_a_507_, 2);
v_ref_515_ = lean_ctor_get(v_a_507_, 5);
v___x_516_ = 0;
v___x_517_ = l_Lean_SourceInfo_fromRef(v_ref_515_, v___x_516_);
v___x_518_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__3));
v___x_519_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__4));
lean_inc_n(v___x_517_, 16);
v___x_520_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_520_, 0, v___x_517_);
lean_ctor_set(v___x_520_, 1, v___x_518_);
v___x_521_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__6));
v___x_522_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__8));
v___x_523_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__9));
v___x_524_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_524_, 0, v___x_517_);
lean_ctor_set(v___x_524_, 1, v___x_523_);
v___x_525_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__11));
v___x_526_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__13));
v___x_527_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__1___closed__0));
v___x_528_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__1___closed__1));
v___x_529_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_529_, 0, v___x_517_);
lean_ctor_set(v___x_529_, 1, v___x_527_);
v___x_530_ = lean_obj_once(&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmult__1___closed__1, &lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmult__1___closed__1_once, _init_lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmult__1___closed__1);
v___x_531_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmult__1___closed__3));
lean_inc_n(v_currMacroScope_514_, 2);
lean_inc_n(v_quotContext_513_, 2);
v___x_532_ = l_Lean_addMacroScope(v_quotContext_513_, v___x_531_, v_currMacroScope_514_);
v___x_533_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmult__1___closed__5));
v___x_534_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_534_, 0, v___x_517_);
lean_ctor_set(v___x_534_, 1, v___x_530_);
lean_ctor_set(v___x_534_, 2, v___x_532_);
lean_ctor_set(v___x_534_, 3, v___x_533_);
lean_inc_ref(v___x_529_);
v___x_535_ = l_Lean_Syntax_node2(v___x_517_, v___x_528_, v___x_529_, v___x_534_);
v___x_536_ = l_Lean_Syntax_node1(v___x_517_, v___x_521_, v___x_535_);
v___x_537_ = l_Lean_Syntax_node1(v___x_517_, v___x_526_, v___x_536_);
v___x_538_ = l_Lean_Syntax_node1(v___x_517_, v___x_525_, v___x_537_);
lean_inc_ref(v___x_524_);
v___x_539_ = l_Lean_Syntax_node2(v___x_517_, v___x_522_, v___x_524_, v___x_538_);
v___x_540_ = lean_obj_once(&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmult__1___closed__7, &lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmult__1___closed__7_once, _init_lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmult__1___closed__7);
v___x_541_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmult__1___closed__9));
v___x_542_ = l_Lean_addMacroScope(v_quotContext_513_, v___x_541_, v_currMacroScope_514_);
v___x_543_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmult__1___closed__11));
v___x_544_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_544_, 0, v___x_517_);
lean_ctor_set(v___x_544_, 1, v___x_540_);
lean_ctor_set(v___x_544_, 2, v___x_542_);
lean_ctor_set(v___x_544_, 3, v___x_543_);
v___x_545_ = l_Lean_Syntax_node2(v___x_517_, v___x_528_, v___x_529_, v___x_544_);
v___x_546_ = l_Lean_Syntax_node1(v___x_517_, v___x_521_, v___x_545_);
v___x_547_ = l_Lean_Syntax_node1(v___x_517_, v___x_526_, v___x_546_);
v___x_548_ = l_Lean_Syntax_node1(v___x_517_, v___x_525_, v___x_547_);
v___x_549_ = l_Lean_Syntax_node2(v___x_517_, v___x_522_, v___x_524_, v___x_548_);
v___x_550_ = l_Lean_Syntax_node2(v___x_517_, v___x_521_, v___x_539_, v___x_549_);
v___x_551_ = l_Lean_Syntax_node2(v___x_517_, v___x_519_, v___x_520_, v___x_550_);
v___x_552_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_552_, 0, v___x_551_);
lean_ctor_set(v___x_552_, 1, v_a_508_);
return v___x_552_;
}
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmult__1___boxed(lean_object* v_x_553_, lean_object* v_a_554_, lean_object* v_a_555_){
_start:
{
lean_object* v_res_556_; 
v_res_556_ = lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmult__1(v_x_553_, v_a_554_, v_a_555_);
lean_dec_ref(v_a_554_);
return v_res_556_;
}
}
static lean_object* _init_lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__12(void){
_start:
{
lean_object* v___x_614_; lean_object* v___x_615_; 
v___x_614_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__11));
v___x_615_ = l_String_toRawSubstring_x27(v___x_614_);
return v___x_615_;
}
}
static lean_object* _init_lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__25(void){
_start:
{
lean_object* v___x_643_; lean_object* v___x_644_; 
v___x_643_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__24));
v___x_644_ = l_String_toRawSubstring_x27(v___x_643_);
return v___x_644_;
}
}
static lean_object* _init_lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__34(void){
_start:
{
lean_object* v___x_661_; lean_object* v___x_662_; 
v___x_661_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__33));
v___x_662_ = l_String_toRawSubstring_x27(v___x_661_);
return v___x_662_;
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1(lean_object* v_x_673_, lean_object* v_a_674_, lean_object* v_a_675_){
_start:
{
lean_object* v___x_676_; uint8_t v___x_677_; 
v___x_676_ = ((lean_object*)(lp_paco_Paco_tacticPunfold___00__closed__1));
lean_inc(v_x_673_);
v___x_677_ = l_Lean_Syntax_isOfKind(v_x_673_, v___x_676_);
if (v___x_677_ == 0)
{
lean_object* v___x_678_; lean_object* v___x_679_; 
lean_dec(v_x_673_);
v___x_678_ = lean_box(1);
v___x_679_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_679_, 0, v___x_678_);
lean_ctor_set(v___x_679_, 1, v_a_675_);
return v___x_679_;
}
else
{
lean_object* v___x_680_; lean_object* v___x_681_; lean_object* v___x_682_; uint8_t v___x_683_; 
v___x_680_ = lean_unsigned_to_nat(1u);
v___x_681_ = l_Lean_Syntax_getArg(v_x_673_, v___x_680_);
lean_dec(v_x_673_);
v___x_682_ = ((lean_object*)(lp_paco_Paco_tacticPunfold___00__closed__7));
lean_inc(v___x_681_);
v___x_683_ = l_Lean_Syntax_isOfKind(v___x_681_, v___x_682_);
if (v___x_683_ == 0)
{
lean_object* v___x_684_; lean_object* v___x_685_; 
lean_dec(v___x_681_);
v___x_684_ = lean_box(1);
v___x_685_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_685_, 0, v___x_684_);
lean_ctor_set(v___x_685_, 1, v_a_675_);
return v___x_685_;
}
else
{
lean_object* v_quotContext_686_; lean_object* v_currMacroScope_687_; lean_object* v_ref_688_; uint8_t v___x_689_; lean_object* v___x_690_; lean_object* v___x_691_; lean_object* v___x_692_; lean_object* v___x_693_; lean_object* v___x_694_; lean_object* v___x_695_; lean_object* v___x_696_; lean_object* v___x_697_; lean_object* v___x_698_; lean_object* v___x_699_; lean_object* v___x_700_; lean_object* v___x_701_; lean_object* v___x_702_; lean_object* v___x_703_; lean_object* v___x_704_; lean_object* v___x_705_; lean_object* v___x_706_; lean_object* v___x_707_; lean_object* v___x_708_; lean_object* v___x_709_; lean_object* v___x_710_; lean_object* v___x_711_; lean_object* v___x_712_; lean_object* v___x_713_; lean_object* v___x_714_; lean_object* v___x_715_; lean_object* v___x_716_; lean_object* v___x_717_; lean_object* v___x_718_; lean_object* v___x_719_; lean_object* v___x_720_; lean_object* v___x_721_; lean_object* v___x_722_; lean_object* v___x_723_; lean_object* v___x_724_; lean_object* v___x_725_; lean_object* v___x_726_; lean_object* v___x_727_; lean_object* v___x_728_; lean_object* v___x_729_; lean_object* v___x_730_; lean_object* v___x_731_; lean_object* v___x_732_; lean_object* v___x_733_; lean_object* v___x_734_; lean_object* v___x_735_; lean_object* v___x_736_; lean_object* v___x_737_; lean_object* v___x_738_; lean_object* v___x_739_; lean_object* v___x_740_; lean_object* v___x_741_; lean_object* v___x_742_; lean_object* v___x_743_; lean_object* v___x_744_; lean_object* v___x_745_; lean_object* v___x_746_; lean_object* v___x_747_; lean_object* v___x_748_; lean_object* v___x_749_; lean_object* v___x_750_; lean_object* v___x_751_; lean_object* v___x_752_; lean_object* v___x_753_; lean_object* v___x_754_; lean_object* v___x_755_; lean_object* v___x_756_; lean_object* v___x_757_; lean_object* v___x_758_; lean_object* v___x_759_; lean_object* v___x_760_; lean_object* v___x_761_; lean_object* v___x_762_; lean_object* v___x_763_; lean_object* v___x_764_; lean_object* v___x_765_; lean_object* v___x_766_; lean_object* v___x_767_; lean_object* v___x_768_; lean_object* v___x_769_; lean_object* v___x_770_; lean_object* v___x_771_; lean_object* v___x_772_; 
v_quotContext_686_ = lean_ctor_get(v_a_674_, 1);
v_currMacroScope_687_ = lean_ctor_get(v_a_674_, 2);
v_ref_688_ = lean_ctor_get(v_a_674_, 5);
v___x_689_ = 0;
v___x_690_ = l_Lean_SourceInfo_fromRef(v_ref_688_, v___x_689_);
v___x_691_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__3));
v___x_692_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__4));
lean_inc_n(v___x_690_, 42);
v___x_693_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_693_, 0, v___x_690_);
lean_ctor_set(v___x_693_, 1, v___x_691_);
v___x_694_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__6));
v___x_695_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__8));
v___x_696_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__9));
v___x_697_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_697_, 0, v___x_690_);
lean_ctor_set(v___x_697_, 1, v___x_696_);
v___x_698_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__11));
v___x_699_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__13));
v___x_700_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__0));
v___x_701_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__1));
v___x_702_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_702_, 0, v___x_690_);
lean_ctor_set(v___x_702_, 1, v___x_700_);
v___x_703_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__3));
v___x_704_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__5));
v___x_705_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__7));
v___x_706_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__68));
lean_inc_n(v___x_681_, 2);
v___x_707_ = l_Lean_Syntax_node1(v___x_690_, v___x_705_, v___x_681_);
v___x_708_ = lean_obj_once(&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__19, &lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__19_once, _init_lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__19);
v___x_709_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_709_, 0, v___x_690_);
lean_ctor_set(v___x_709_, 1, v___x_694_);
lean_ctor_set(v___x_709_, 2, v___x_708_);
v___x_710_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__8));
v___x_711_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_711_, 0, v___x_690_);
lean_ctor_set(v___x_711_, 1, v___x_710_);
v___x_712_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__10));
v___x_713_ = lean_obj_once(&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__12, &lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__12_once, _init_lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__12);
v___x_714_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__14));
lean_inc_n(v_currMacroScope_687_, 3);
lean_inc_n(v_quotContext_686_, 3);
v___x_715_ = l_Lean_addMacroScope(v_quotContext_686_, v___x_714_, v_currMacroScope_687_);
v___x_716_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__16));
v___x_717_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_717_, 0, v___x_690_);
lean_ctor_set(v___x_717_, 1, v___x_713_);
lean_ctor_set(v___x_717_, 2, v___x_715_);
lean_ctor_set(v___x_717_, 3, v___x_716_);
v___x_718_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__69));
v___x_719_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_719_, 0, v___x_690_);
lean_ctor_set(v___x_719_, 1, v___x_718_);
v___x_720_ = l_Lean_Syntax_node1(v___x_690_, v___x_706_, v___x_719_);
v___x_721_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__18));
v___x_722_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__20));
v___x_723_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__21));
v___x_724_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_724_, 0, v___x_690_);
lean_ctor_set(v___x_724_, 1, v___x_723_);
v___x_725_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__23));
v___x_726_ = lean_obj_once(&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__25, &lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__25_once, _init_lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__25);
v___x_727_ = lean_box(0);
v___x_728_ = l_Lean_addMacroScope(v_quotContext_686_, v___x_727_, v_currMacroScope_687_);
v___x_729_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__28));
v___x_730_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_730_, 0, v___x_690_);
lean_ctor_set(v___x_730_, 1, v___x_726_);
lean_ctor_set(v___x_730_, 2, v___x_728_);
lean_ctor_set(v___x_730_, 3, v___x_729_);
v___x_731_ = l_Lean_Syntax_node1(v___x_690_, v___x_725_, v___x_730_);
v___x_732_ = l_Lean_Syntax_node2(v___x_690_, v___x_722_, v___x_724_, v___x_731_);
v___x_733_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__30));
v___x_734_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__31));
v___x_735_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_735_, 0, v___x_690_);
lean_ctor_set(v___x_735_, 1, v___x_734_);
v___x_736_ = ((lean_object*)(lp_paco_Paco_tacticPmonauto___closed__2));
v___x_737_ = ((lean_object*)(lp_paco_Paco_tacticPmonauto___closed__3));
v___x_738_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_738_, 0, v___x_690_);
lean_ctor_set(v___x_738_, 1, v___x_737_);
v___x_739_ = l_Lean_Syntax_node1(v___x_690_, v___x_736_, v___x_738_);
v___x_740_ = l_Lean_Syntax_node1(v___x_690_, v___x_694_, v___x_739_);
v___x_741_ = l_Lean_Syntax_node1(v___x_690_, v___x_699_, v___x_740_);
v___x_742_ = l_Lean_Syntax_node1(v___x_690_, v___x_698_, v___x_741_);
v___x_743_ = l_Lean_Syntax_node2(v___x_690_, v___x_733_, v___x_735_, v___x_742_);
v___x_744_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__32));
v___x_745_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_745_, 0, v___x_690_);
lean_ctor_set(v___x_745_, 1, v___x_744_);
v___x_746_ = l_Lean_Syntax_node3(v___x_690_, v___x_721_, v___x_732_, v___x_743_, v___x_745_);
lean_inc(v___x_746_);
lean_inc_n(v___x_720_, 6);
v___x_747_ = l_Lean_Syntax_node6(v___x_690_, v___x_694_, v___x_720_, v___x_746_, v___x_720_, v___x_720_, v___x_720_, v___x_681_);
v___x_748_ = l_Lean_Syntax_node2(v___x_690_, v___x_712_, v___x_717_, v___x_747_);
lean_inc_ref(v___x_711_);
lean_inc_ref_n(v___x_709_, 3);
lean_inc(v___x_707_);
v___x_749_ = l_Lean_Syntax_node5(v___x_690_, v___x_704_, v___x_707_, v___x_709_, v___x_709_, v___x_711_, v___x_748_);
v___x_750_ = l_Lean_Syntax_node1(v___x_690_, v___x_703_, v___x_749_);
lean_inc_ref(v___x_702_);
v___x_751_ = l_Lean_Syntax_node2(v___x_690_, v___x_701_, v___x_702_, v___x_750_);
v___x_752_ = l_Lean_Syntax_node1(v___x_690_, v___x_694_, v___x_751_);
v___x_753_ = l_Lean_Syntax_node1(v___x_690_, v___x_699_, v___x_752_);
v___x_754_ = l_Lean_Syntax_node1(v___x_690_, v___x_698_, v___x_753_);
lean_inc_ref(v___x_697_);
v___x_755_ = l_Lean_Syntax_node2(v___x_690_, v___x_695_, v___x_697_, v___x_754_);
v___x_756_ = lean_obj_once(&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__34, &lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__34_once, _init_lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__34);
v___x_757_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__36));
v___x_758_ = l_Lean_addMacroScope(v_quotContext_686_, v___x_757_, v_currMacroScope_687_);
v___x_759_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__38));
v___x_760_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_760_, 0, v___x_690_);
lean_ctor_set(v___x_760_, 1, v___x_756_);
lean_ctor_set(v___x_760_, 2, v___x_758_);
lean_ctor_set(v___x_760_, 3, v___x_759_);
v___x_761_ = l_Lean_Syntax_node5(v___x_690_, v___x_694_, v___x_720_, v___x_746_, v___x_720_, v___x_720_, v___x_681_);
v___x_762_ = l_Lean_Syntax_node2(v___x_690_, v___x_712_, v___x_760_, v___x_761_);
v___x_763_ = l_Lean_Syntax_node5(v___x_690_, v___x_704_, v___x_707_, v___x_709_, v___x_709_, v___x_711_, v___x_762_);
v___x_764_ = l_Lean_Syntax_node1(v___x_690_, v___x_703_, v___x_763_);
v___x_765_ = l_Lean_Syntax_node2(v___x_690_, v___x_701_, v___x_702_, v___x_764_);
v___x_766_ = l_Lean_Syntax_node1(v___x_690_, v___x_694_, v___x_765_);
v___x_767_ = l_Lean_Syntax_node1(v___x_690_, v___x_699_, v___x_766_);
v___x_768_ = l_Lean_Syntax_node1(v___x_690_, v___x_698_, v___x_767_);
v___x_769_ = l_Lean_Syntax_node2(v___x_690_, v___x_695_, v___x_697_, v___x_768_);
v___x_770_ = l_Lean_Syntax_node2(v___x_690_, v___x_694_, v___x_755_, v___x_769_);
v___x_771_ = l_Lean_Syntax_node2(v___x_690_, v___x_692_, v___x_693_, v___x_770_);
v___x_772_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_772_, 0, v___x_771_);
lean_ctor_set(v___x_772_, 1, v_a_675_);
return v___x_772_;
}
}
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___boxed(lean_object* v_x_773_, lean_object* v_a_774_, lean_object* v_a_775_){
_start:
{
lean_object* v_res_776_; 
v_res_776_ = lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1(v_x_773_, v_a_774_, v_a_775_);
lean_dec_ref(v_a_774_);
return v_res_776_;
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__reverse__1(lean_object* v_x_797_, lean_object* v_a_798_, lean_object* v_a_799_){
_start:
{
lean_object* v___x_800_; uint8_t v___x_801_; 
v___x_800_ = ((lean_object*)(lp_paco_Paco_tacticPfold__reverse___closed__1));
v___x_801_ = l_Lean_Syntax_isOfKind(v_x_797_, v___x_800_);
if (v___x_801_ == 0)
{
lean_object* v___x_802_; lean_object* v___x_803_; 
v___x_802_ = lean_box(1);
v___x_803_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_803_, 0, v___x_802_);
lean_ctor_set(v___x_803_, 1, v_a_799_);
return v___x_803_;
}
else
{
lean_object* v_quotContext_804_; lean_object* v_currMacroScope_805_; lean_object* v_ref_806_; uint8_t v___x_807_; lean_object* v___x_808_; lean_object* v___x_809_; lean_object* v___x_810_; lean_object* v___x_811_; lean_object* v___x_812_; lean_object* v___x_813_; lean_object* v___x_814_; lean_object* v___x_815_; lean_object* v___x_816_; lean_object* v___x_817_; lean_object* v___x_818_; lean_object* v___x_819_; lean_object* v___x_820_; lean_object* v___x_821_; lean_object* v___x_822_; lean_object* v___x_823_; lean_object* v___x_824_; lean_object* v___x_825_; lean_object* v___x_826_; lean_object* v___x_827_; lean_object* v___x_828_; lean_object* v___x_829_; lean_object* v___x_830_; lean_object* v___x_831_; lean_object* v___x_832_; lean_object* v___x_833_; lean_object* v___x_834_; lean_object* v___x_835_; lean_object* v___x_836_; lean_object* v___x_837_; lean_object* v___x_838_; lean_object* v___x_839_; lean_object* v___x_840_; lean_object* v___x_841_; lean_object* v___x_842_; lean_object* v___x_843_; lean_object* v___x_844_; lean_object* v___x_845_; lean_object* v___x_846_; lean_object* v___x_847_; lean_object* v___x_848_; lean_object* v___x_849_; lean_object* v___x_850_; lean_object* v___x_851_; lean_object* v___x_852_; lean_object* v___x_853_; lean_object* v___x_854_; lean_object* v___x_855_; lean_object* v___x_856_; lean_object* v___x_857_; lean_object* v___x_858_; lean_object* v___x_859_; 
v_quotContext_804_ = lean_ctor_get(v_a_798_, 1);
v_currMacroScope_805_ = lean_ctor_get(v_a_798_, 2);
v_ref_806_ = lean_ctor_get(v_a_798_, 5);
v___x_807_ = 0;
v___x_808_ = l_Lean_SourceInfo_fromRef(v_ref_806_, v___x_807_);
v___x_809_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__3));
v___x_810_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__4));
lean_inc_n(v___x_808_, 26);
v___x_811_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_811_, 0, v___x_808_);
lean_ctor_set(v___x_811_, 1, v___x_809_);
v___x_812_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__6));
v___x_813_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__8));
v___x_814_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__9));
v___x_815_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_815_, 0, v___x_808_);
lean_ctor_set(v___x_815_, 1, v___x_814_);
v___x_816_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__11));
v___x_817_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__13));
v___x_818_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__56));
v___x_819_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__1___closed__0));
v___x_820_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__1___closed__1));
v___x_821_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_821_, 0, v___x_808_);
lean_ctor_set(v___x_821_, 1, v___x_819_);
v___x_822_ = lean_obj_once(&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__12, &lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__12_once, _init_lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__12);
v___x_823_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__14));
lean_inc_n(v_currMacroScope_805_, 2);
lean_inc_n(v_quotContext_804_, 2);
v___x_824_ = l_Lean_addMacroScope(v_quotContext_804_, v___x_823_, v_currMacroScope_805_);
v___x_825_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__16));
v___x_826_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_826_, 0, v___x_808_);
lean_ctor_set(v___x_826_, 1, v___x_822_);
lean_ctor_set(v___x_826_, 2, v___x_824_);
lean_ctor_set(v___x_826_, 3, v___x_825_);
lean_inc_ref(v___x_821_);
v___x_827_ = l_Lean_Syntax_node2(v___x_808_, v___x_820_, v___x_821_, v___x_826_);
v___x_828_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__72));
v___x_829_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_829_, 0, v___x_808_);
lean_ctor_set(v___x_829_, 1, v___x_828_);
v___x_830_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__reverse__1___closed__1));
v___x_831_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__reverse__1___closed__2));
v___x_832_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_832_, 0, v___x_808_);
lean_ctor_set(v___x_832_, 1, v___x_831_);
v___x_833_ = ((lean_object*)(lp_paco_Paco_tacticPmonauto___closed__2));
v___x_834_ = ((lean_object*)(lp_paco_Paco_tacticPmonauto___closed__3));
v___x_835_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_835_, 0, v___x_808_);
lean_ctor_set(v___x_835_, 1, v___x_834_);
v___x_836_ = l_Lean_Syntax_node1(v___x_808_, v___x_833_, v___x_835_);
v___x_837_ = l_Lean_Syntax_node1(v___x_808_, v___x_812_, v___x_836_);
v___x_838_ = l_Lean_Syntax_node1(v___x_808_, v___x_817_, v___x_837_);
v___x_839_ = l_Lean_Syntax_node1(v___x_808_, v___x_816_, v___x_838_);
v___x_840_ = l_Lean_Syntax_node2(v___x_808_, v___x_830_, v___x_832_, v___x_839_);
lean_inc(v___x_840_);
lean_inc_ref(v___x_829_);
v___x_841_ = l_Lean_Syntax_node3(v___x_808_, v___x_818_, v___x_827_, v___x_829_, v___x_840_);
v___x_842_ = l_Lean_Syntax_node1(v___x_808_, v___x_812_, v___x_841_);
v___x_843_ = l_Lean_Syntax_node1(v___x_808_, v___x_817_, v___x_842_);
v___x_844_ = l_Lean_Syntax_node1(v___x_808_, v___x_816_, v___x_843_);
lean_inc_ref(v___x_815_);
v___x_845_ = l_Lean_Syntax_node2(v___x_808_, v___x_813_, v___x_815_, v___x_844_);
v___x_846_ = lean_obj_once(&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__34, &lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__34_once, _init_lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__34);
v___x_847_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__36));
v___x_848_ = l_Lean_addMacroScope(v_quotContext_804_, v___x_847_, v_currMacroScope_805_);
v___x_849_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__38));
v___x_850_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_850_, 0, v___x_808_);
lean_ctor_set(v___x_850_, 1, v___x_846_);
lean_ctor_set(v___x_850_, 2, v___x_848_);
lean_ctor_set(v___x_850_, 3, v___x_849_);
v___x_851_ = l_Lean_Syntax_node2(v___x_808_, v___x_820_, v___x_821_, v___x_850_);
v___x_852_ = l_Lean_Syntax_node3(v___x_808_, v___x_818_, v___x_851_, v___x_829_, v___x_840_);
v___x_853_ = l_Lean_Syntax_node1(v___x_808_, v___x_812_, v___x_852_);
v___x_854_ = l_Lean_Syntax_node1(v___x_808_, v___x_817_, v___x_853_);
v___x_855_ = l_Lean_Syntax_node1(v___x_808_, v___x_816_, v___x_854_);
v___x_856_ = l_Lean_Syntax_node2(v___x_808_, v___x_813_, v___x_815_, v___x_855_);
v___x_857_ = l_Lean_Syntax_node2(v___x_808_, v___x_812_, v___x_845_, v___x_856_);
v___x_858_ = l_Lean_Syntax_node2(v___x_808_, v___x_810_, v___x_811_, v___x_857_);
v___x_859_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_859_, 0, v___x_858_);
lean_ctor_set(v___x_859_, 1, v_a_799_);
return v___x_859_;
}
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__reverse__1___boxed(lean_object* v_x_860_, lean_object* v_a_861_, lean_object* v_a_862_){
_start:
{
lean_object* v_res_863_; 
v_res_863_ = lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__reverse__1(v_x_860_, v_a_861_, v_a_862_);
lean_dec_ref(v_a_861_);
return v_res_863_;
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPstep__reverse__1(lean_object* v_x_877_, lean_object* v_a_878_, lean_object* v_a_879_){
_start:
{
lean_object* v___x_880_; uint8_t v___x_881_; 
v___x_880_ = ((lean_object*)(lp_paco_Paco_tacticPstep__reverse___closed__1));
v___x_881_ = l_Lean_Syntax_isOfKind(v_x_877_, v___x_880_);
if (v___x_881_ == 0)
{
lean_object* v___x_882_; lean_object* v___x_883_; 
v___x_882_ = lean_box(1);
v___x_883_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_883_, 0, v___x_882_);
lean_ctor_set(v___x_883_, 1, v_a_879_);
return v___x_883_;
}
else
{
lean_object* v_ref_884_; uint8_t v___x_885_; lean_object* v___x_886_; lean_object* v___x_887_; lean_object* v___x_888_; lean_object* v___x_889_; lean_object* v___x_890_; lean_object* v___x_891_; 
v_ref_884_ = lean_ctor_get(v_a_878_, 5);
v___x_885_ = 0;
v___x_886_ = l_Lean_SourceInfo_fromRef(v_ref_884_, v___x_885_);
v___x_887_ = ((lean_object*)(lp_paco_Paco_tacticPfold__reverse___closed__1));
v___x_888_ = ((lean_object*)(lp_paco_Paco_tacticPfold__reverse___closed__2));
lean_inc(v___x_886_);
v___x_889_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_889_, 0, v___x_886_);
lean_ctor_set(v___x_889_, 1, v___x_888_);
v___x_890_ = l_Lean_Syntax_node1(v___x_886_, v___x_887_, v___x_889_);
v___x_891_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_891_, 0, v___x_890_);
lean_ctor_set(v___x_891_, 1, v_a_879_);
return v___x_891_;
}
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPstep__reverse__1___boxed(lean_object* v_x_892_, lean_object* v_a_893_, lean_object* v_a_894_){
_start:
{
lean_object* v_res_895_; 
v_res_895_ = lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPstep__reverse__1(v_x_892_, v_a_893_, v_a_894_);
lean_dec_ref(v_a_893_);
return v_res_895_;
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold__reverse____1(lean_object* v_x_913_, lean_object* v_a_914_, lean_object* v_a_915_){
_start:
{
lean_object* v___x_916_; uint8_t v___x_917_; 
v___x_916_ = ((lean_object*)(lp_paco_Paco_tacticPunfold__reverse___00__closed__1));
lean_inc(v_x_913_);
v___x_917_ = l_Lean_Syntax_isOfKind(v_x_913_, v___x_916_);
if (v___x_917_ == 0)
{
lean_object* v___x_918_; lean_object* v___x_919_; 
lean_dec(v_x_913_);
v___x_918_ = lean_box(1);
v___x_919_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_919_, 0, v___x_918_);
lean_ctor_set(v___x_919_, 1, v_a_915_);
return v___x_919_;
}
else
{
lean_object* v___x_920_; lean_object* v___x_921_; lean_object* v___x_922_; uint8_t v___x_923_; 
v___x_920_ = lean_unsigned_to_nat(1u);
v___x_921_ = l_Lean_Syntax_getArg(v_x_913_, v___x_920_);
lean_dec(v_x_913_);
v___x_922_ = ((lean_object*)(lp_paco_Paco_tacticPunfold___00__closed__7));
lean_inc(v___x_921_);
v___x_923_ = l_Lean_Syntax_isOfKind(v___x_921_, v___x_922_);
if (v___x_923_ == 0)
{
lean_object* v___x_924_; lean_object* v___x_925_; 
lean_dec(v___x_921_);
v___x_924_ = lean_box(1);
v___x_925_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_925_, 0, v___x_924_);
lean_ctor_set(v___x_925_, 1, v_a_915_);
return v___x_925_;
}
else
{
lean_object* v_quotContext_926_; lean_object* v_currMacroScope_927_; lean_object* v_ref_928_; uint8_t v___x_929_; lean_object* v___x_930_; lean_object* v___x_931_; lean_object* v___x_932_; lean_object* v___x_933_; lean_object* v___x_934_; lean_object* v___x_935_; lean_object* v___x_936_; lean_object* v___x_937_; lean_object* v___x_938_; lean_object* v___x_939_; lean_object* v___x_940_; lean_object* v___x_941_; lean_object* v___x_942_; lean_object* v___x_943_; lean_object* v___x_944_; lean_object* v___x_945_; lean_object* v___x_946_; lean_object* v___x_947_; lean_object* v___x_948_; lean_object* v___x_949_; lean_object* v___x_950_; lean_object* v___x_951_; lean_object* v___x_952_; lean_object* v___x_953_; lean_object* v___x_954_; lean_object* v___x_955_; lean_object* v___x_956_; lean_object* v___x_957_; lean_object* v___x_958_; lean_object* v___x_959_; lean_object* v___x_960_; lean_object* v___x_961_; lean_object* v___x_962_; lean_object* v___x_963_; lean_object* v___x_964_; lean_object* v___x_965_; lean_object* v___x_966_; lean_object* v___x_967_; lean_object* v___x_968_; lean_object* v___x_969_; lean_object* v___x_970_; lean_object* v___x_971_; lean_object* v___x_972_; lean_object* v___x_973_; lean_object* v___x_974_; lean_object* v___x_975_; lean_object* v___x_976_; lean_object* v___x_977_; lean_object* v___x_978_; lean_object* v___x_979_; lean_object* v___x_980_; lean_object* v___x_981_; lean_object* v___x_982_; lean_object* v___x_983_; lean_object* v___x_984_; lean_object* v___x_985_; lean_object* v___x_986_; 
v_quotContext_926_ = lean_ctor_get(v_a_914_, 1);
v_currMacroScope_927_ = lean_ctor_get(v_a_914_, 2);
v_ref_928_ = lean_ctor_get(v_a_914_, 5);
v___x_929_ = 0;
v___x_930_ = l_Lean_SourceInfo_fromRef(v_ref_928_, v___x_929_);
v___x_931_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__3));
v___x_932_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__4));
lean_inc_n(v___x_930_, 29);
v___x_933_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_933_, 0, v___x_930_);
lean_ctor_set(v___x_933_, 1, v___x_931_);
v___x_934_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__6));
v___x_935_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__8));
v___x_936_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__9));
v___x_937_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_937_, 0, v___x_930_);
lean_ctor_set(v___x_937_, 1, v___x_936_);
v___x_938_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__11));
v___x_939_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__13));
v___x_940_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__0));
v___x_941_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__1));
v___x_942_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_942_, 0, v___x_930_);
lean_ctor_set(v___x_942_, 1, v___x_940_);
v___x_943_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__3));
v___x_944_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__5));
v___x_945_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__7));
v___x_946_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__68));
lean_inc_n(v___x_921_, 2);
v___x_947_ = l_Lean_Syntax_node1(v___x_930_, v___x_945_, v___x_921_);
v___x_948_ = lean_obj_once(&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__19, &lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__19_once, _init_lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__19);
v___x_949_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_949_, 0, v___x_930_);
lean_ctor_set(v___x_949_, 1, v___x_934_);
lean_ctor_set(v___x_949_, 2, v___x_948_);
v___x_950_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__8));
v___x_951_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_951_, 0, v___x_930_);
lean_ctor_set(v___x_951_, 1, v___x_950_);
v___x_952_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__10));
v___x_953_ = lean_obj_once(&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__1___closed__3, &lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__1___closed__3_once, _init_lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__1___closed__3);
v___x_954_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__1___closed__5));
lean_inc_n(v_currMacroScope_927_, 2);
lean_inc_n(v_quotContext_926_, 2);
v___x_955_ = l_Lean_addMacroScope(v_quotContext_926_, v___x_954_, v_currMacroScope_927_);
v___x_956_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__1___closed__7));
v___x_957_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_957_, 0, v___x_930_);
lean_ctor_set(v___x_957_, 1, v___x_953_);
lean_ctor_set(v___x_957_, 2, v___x_955_);
lean_ctor_set(v___x_957_, 3, v___x_956_);
v___x_958_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__69));
v___x_959_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_959_, 0, v___x_930_);
lean_ctor_set(v___x_959_, 1, v___x_958_);
v___x_960_ = l_Lean_Syntax_node1(v___x_930_, v___x_946_, v___x_959_);
lean_inc_n(v___x_960_, 6);
v___x_961_ = l_Lean_Syntax_node5(v___x_930_, v___x_934_, v___x_960_, v___x_960_, v___x_960_, v___x_960_, v___x_921_);
v___x_962_ = l_Lean_Syntax_node2(v___x_930_, v___x_952_, v___x_957_, v___x_961_);
lean_inc_ref(v___x_951_);
lean_inc_ref_n(v___x_949_, 3);
lean_inc(v___x_947_);
v___x_963_ = l_Lean_Syntax_node5(v___x_930_, v___x_944_, v___x_947_, v___x_949_, v___x_949_, v___x_951_, v___x_962_);
v___x_964_ = l_Lean_Syntax_node1(v___x_930_, v___x_943_, v___x_963_);
lean_inc_ref(v___x_942_);
v___x_965_ = l_Lean_Syntax_node2(v___x_930_, v___x_941_, v___x_942_, v___x_964_);
v___x_966_ = l_Lean_Syntax_node1(v___x_930_, v___x_934_, v___x_965_);
v___x_967_ = l_Lean_Syntax_node1(v___x_930_, v___x_939_, v___x_966_);
v___x_968_ = l_Lean_Syntax_node1(v___x_930_, v___x_938_, v___x_967_);
lean_inc_ref(v___x_937_);
v___x_969_ = l_Lean_Syntax_node2(v___x_930_, v___x_935_, v___x_937_, v___x_968_);
v___x_970_ = lean_obj_once(&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__1___closed__9, &lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__1___closed__9_once, _init_lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__1___closed__9);
v___x_971_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__1___closed__11));
v___x_972_ = l_Lean_addMacroScope(v_quotContext_926_, v___x_971_, v_currMacroScope_927_);
v___x_973_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__1___closed__13));
v___x_974_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_974_, 0, v___x_930_);
lean_ctor_set(v___x_974_, 1, v___x_970_);
lean_ctor_set(v___x_974_, 2, v___x_972_);
lean_ctor_set(v___x_974_, 3, v___x_973_);
v___x_975_ = l_Lean_Syntax_node4(v___x_930_, v___x_934_, v___x_960_, v___x_960_, v___x_960_, v___x_921_);
v___x_976_ = l_Lean_Syntax_node2(v___x_930_, v___x_952_, v___x_974_, v___x_975_);
v___x_977_ = l_Lean_Syntax_node5(v___x_930_, v___x_944_, v___x_947_, v___x_949_, v___x_949_, v___x_951_, v___x_976_);
v___x_978_ = l_Lean_Syntax_node1(v___x_930_, v___x_943_, v___x_977_);
v___x_979_ = l_Lean_Syntax_node2(v___x_930_, v___x_941_, v___x_942_, v___x_978_);
v___x_980_ = l_Lean_Syntax_node1(v___x_930_, v___x_934_, v___x_979_);
v___x_981_ = l_Lean_Syntax_node1(v___x_930_, v___x_939_, v___x_980_);
v___x_982_ = l_Lean_Syntax_node1(v___x_930_, v___x_938_, v___x_981_);
v___x_983_ = l_Lean_Syntax_node2(v___x_930_, v___x_935_, v___x_937_, v___x_982_);
v___x_984_ = l_Lean_Syntax_node2(v___x_930_, v___x_934_, v___x_969_, v___x_983_);
v___x_985_ = l_Lean_Syntax_node2(v___x_930_, v___x_932_, v___x_933_, v___x_984_);
v___x_986_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_986_, 0, v___x_985_);
lean_ctor_set(v___x_986_, 1, v_a_915_);
return v___x_986_;
}
}
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold__reverse____1___boxed(lean_object* v_x_987_, lean_object* v_a_988_, lean_object* v_a_989_){
_start:
{
lean_object* v_res_990_; 
v_res_990_ = lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold__reverse____1(v_x_987_, v_a_988_, v_a_989_);
lean_dec_ref(v_a_988_);
return v_res_990_;
}
}
static lean_object* _init_lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__6(void){
_start:
{
lean_object* v___x_1018_; lean_object* v___x_1019_; 
v___x_1018_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__5));
v___x_1019_ = l_String_toRawSubstring_x27(v___x_1018_);
return v___x_1019_;
}
}
static lean_object* _init_lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__12(void){
_start:
{
lean_object* v___x_1031_; lean_object* v___x_1032_; 
v___x_1031_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__11));
v___x_1032_ = l_String_toRawSubstring_x27(v___x_1031_);
return v___x_1032_;
}
}
static lean_object* _init_lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__18(void){
_start:
{
lean_object* v___x_1044_; lean_object* v___x_1045_; 
v___x_1044_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__17));
v___x_1045_ = l_String_toRawSubstring_x27(v___x_1044_);
return v___x_1045_;
}
}
static lean_object* _init_lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__24(void){
_start:
{
lean_object* v___x_1057_; lean_object* v___x_1058_; 
v___x_1057_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__23));
v___x_1058_ = l_String_toRawSubstring_x27(v___x_1057_);
return v___x_1058_;
}
}
static lean_object* _init_lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__30(void){
_start:
{
lean_object* v___x_1070_; lean_object* v___x_1071_; 
v___x_1070_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__29));
v___x_1071_ = l_String_toRawSubstring_x27(v___x_1070_);
return v___x_1071_;
}
}
static lean_object* _init_lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__36(void){
_start:
{
lean_object* v___x_1083_; lean_object* v___x_1084_; 
v___x_1083_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__35));
v___x_1084_ = l_String_toRawSubstring_x27(v___x_1083_);
return v___x_1084_;
}
}
static lean_object* _init_lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__42(void){
_start:
{
lean_object* v___x_1096_; lean_object* v___x_1097_; 
v___x_1096_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__41));
v___x_1097_ = l_String_toRawSubstring_x27(v___x_1096_);
return v___x_1097_;
}
}
static lean_object* _init_lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__48(void){
_start:
{
lean_object* v___x_1109_; lean_object* v___x_1110_; 
v___x_1109_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__47));
v___x_1110_ = l_String_toRawSubstring_x27(v___x_1109_);
return v___x_1110_;
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1(lean_object* v_x_1121_, lean_object* v_a_1122_, lean_object* v_a_1123_){
_start:
{
lean_object* v___x_1124_; uint8_t v___x_1125_; 
v___x_1124_ = ((lean_object*)(lp_paco_Paco_tacticPclearbot___closed__1));
v___x_1125_ = l_Lean_Syntax_isOfKind(v_x_1121_, v___x_1124_);
if (v___x_1125_ == 0)
{
lean_object* v___x_1126_; lean_object* v___x_1127_; 
v___x_1126_ = lean_box(1);
v___x_1127_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1127_, 0, v___x_1126_);
lean_ctor_set(v___x_1127_, 1, v_a_1123_);
return v___x_1127_;
}
else
{
lean_object* v_quotContext_1128_; lean_object* v_currMacroScope_1129_; lean_object* v_ref_1130_; uint8_t v___x_1131_; lean_object* v___x_1132_; lean_object* v___x_1133_; lean_object* v___x_1134_; lean_object* v___x_1135_; lean_object* v___x_1136_; lean_object* v___x_1137_; lean_object* v___x_1138_; lean_object* v___x_1139_; lean_object* v___x_1140_; lean_object* v___x_1141_; lean_object* v___x_1142_; lean_object* v___x_1143_; lean_object* v___x_1144_; lean_object* v___x_1145_; lean_object* v___x_1146_; lean_object* v___x_1147_; lean_object* v___x_1148_; lean_object* v___x_1149_; lean_object* v___x_1150_; lean_object* v___x_1151_; lean_object* v___x_1152_; lean_object* v___x_1153_; lean_object* v___x_1154_; lean_object* v___x_1155_; lean_object* v___x_1156_; lean_object* v___x_1157_; lean_object* v___x_1158_; lean_object* v___x_1159_; lean_object* v___x_1160_; lean_object* v___x_1161_; lean_object* v___x_1162_; lean_object* v___x_1163_; lean_object* v___x_1164_; lean_object* v___x_1165_; lean_object* v___x_1166_; lean_object* v___x_1167_; lean_object* v___x_1168_; lean_object* v___x_1169_; lean_object* v___x_1170_; lean_object* v___x_1171_; lean_object* v___x_1172_; lean_object* v___x_1173_; lean_object* v___x_1174_; lean_object* v___x_1175_; lean_object* v___x_1176_; lean_object* v___x_1177_; lean_object* v___x_1178_; lean_object* v___x_1179_; lean_object* v___x_1180_; lean_object* v___x_1181_; lean_object* v___x_1182_; lean_object* v___x_1183_; lean_object* v___x_1184_; lean_object* v___x_1185_; lean_object* v___x_1186_; lean_object* v___x_1187_; lean_object* v___x_1188_; lean_object* v___x_1189_; lean_object* v___x_1190_; lean_object* v___x_1191_; lean_object* v___x_1192_; lean_object* v___x_1193_; lean_object* v___x_1194_; lean_object* v___x_1195_; lean_object* v___x_1196_; lean_object* v___x_1197_; lean_object* v___x_1198_; lean_object* v___x_1199_; lean_object* v___x_1200_; lean_object* v___x_1201_; lean_object* v___x_1202_; lean_object* v___x_1203_; lean_object* v___x_1204_; lean_object* v___x_1205_; lean_object* v___x_1206_; lean_object* v___x_1207_; lean_object* v___x_1208_; lean_object* v___x_1209_; lean_object* v___x_1210_; lean_object* v___x_1211_; lean_object* v___x_1212_; lean_object* v___x_1213_; lean_object* v___x_1214_; lean_object* v___x_1215_; lean_object* v___x_1216_; 
v_quotContext_1128_ = lean_ctor_get(v_a_1122_, 1);
v_currMacroScope_1129_ = lean_ctor_get(v_a_1122_, 2);
v_ref_1130_ = lean_ctor_get(v_a_1122_, 5);
v___x_1131_ = 0;
v___x_1132_ = l_Lean_SourceInfo_fromRef(v_ref_1130_, v___x_1131_);
v___x_1133_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__1));
v___x_1134_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__2));
lean_inc_n(v___x_1132_, 24);
v___x_1135_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1135_, 0, v___x_1132_);
lean_ctor_set(v___x_1135_, 1, v___x_1134_);
v___x_1136_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__21));
v___x_1137_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__6));
v___x_1138_ = lean_obj_once(&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__19, &lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__19_once, _init_lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__19);
v___x_1139_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_1139_, 0, v___x_1132_);
lean_ctor_set(v___x_1139_, 1, v___x_1137_);
lean_ctor_set(v___x_1139_, 2, v___x_1138_);
lean_inc_ref_n(v___x_1139_, 18);
v___x_1140_ = l_Lean_Syntax_node1(v___x_1132_, v___x_1136_, v___x_1139_);
v___x_1141_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__25));
v___x_1142_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1142_, 0, v___x_1132_);
lean_ctor_set(v___x_1142_, 1, v___x_1141_);
v___x_1143_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__4));
v___x_1144_ = lean_obj_once(&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__6, &lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__6_once, _init_lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__6);
v___x_1145_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__8));
lean_inc_n(v_currMacroScope_1129_, 8);
lean_inc_n(v_quotContext_1128_, 8);
v___x_1146_ = l_Lean_addMacroScope(v_quotContext_1128_, v___x_1145_, v_currMacroScope_1129_);
v___x_1147_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__10));
v___x_1148_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_1148_, 0, v___x_1132_);
lean_ctor_set(v___x_1148_, 1, v___x_1144_);
lean_ctor_set(v___x_1148_, 2, v___x_1146_);
lean_ctor_set(v___x_1148_, 3, v___x_1147_);
v___x_1149_ = l_Lean_Syntax_node3(v___x_1132_, v___x_1143_, v___x_1139_, v___x_1139_, v___x_1148_);
v___x_1150_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__34));
v___x_1151_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1151_, 0, v___x_1132_);
lean_ctor_set(v___x_1151_, 1, v___x_1150_);
v___x_1152_ = lean_obj_once(&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__12, &lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__12_once, _init_lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__12);
v___x_1153_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__14));
v___x_1154_ = l_Lean_addMacroScope(v_quotContext_1128_, v___x_1153_, v_currMacroScope_1129_);
v___x_1155_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__16));
v___x_1156_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_1156_, 0, v___x_1132_);
lean_ctor_set(v___x_1156_, 1, v___x_1152_);
lean_ctor_set(v___x_1156_, 2, v___x_1154_);
lean_ctor_set(v___x_1156_, 3, v___x_1155_);
v___x_1157_ = l_Lean_Syntax_node3(v___x_1132_, v___x_1143_, v___x_1139_, v___x_1139_, v___x_1156_);
v___x_1158_ = lean_obj_once(&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__18, &lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__18_once, _init_lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__18);
v___x_1159_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__20));
v___x_1160_ = l_Lean_addMacroScope(v_quotContext_1128_, v___x_1159_, v_currMacroScope_1129_);
v___x_1161_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__22));
v___x_1162_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_1162_, 0, v___x_1132_);
lean_ctor_set(v___x_1162_, 1, v___x_1158_);
lean_ctor_set(v___x_1162_, 2, v___x_1160_);
lean_ctor_set(v___x_1162_, 3, v___x_1161_);
v___x_1163_ = l_Lean_Syntax_node3(v___x_1132_, v___x_1143_, v___x_1139_, v___x_1139_, v___x_1162_);
v___x_1164_ = lean_obj_once(&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__24, &lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__24_once, _init_lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__24);
v___x_1165_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__26));
v___x_1166_ = l_Lean_addMacroScope(v_quotContext_1128_, v___x_1165_, v_currMacroScope_1129_);
v___x_1167_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__28));
v___x_1168_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_1168_, 0, v___x_1132_);
lean_ctor_set(v___x_1168_, 1, v___x_1164_);
lean_ctor_set(v___x_1168_, 2, v___x_1166_);
lean_ctor_set(v___x_1168_, 3, v___x_1167_);
v___x_1169_ = l_Lean_Syntax_node3(v___x_1132_, v___x_1143_, v___x_1139_, v___x_1139_, v___x_1168_);
v___x_1170_ = lean_obj_once(&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__30, &lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__30_once, _init_lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__30);
v___x_1171_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__32));
v___x_1172_ = l_Lean_addMacroScope(v_quotContext_1128_, v___x_1171_, v_currMacroScope_1129_);
v___x_1173_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__34));
v___x_1174_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_1174_, 0, v___x_1132_);
lean_ctor_set(v___x_1174_, 1, v___x_1170_);
lean_ctor_set(v___x_1174_, 2, v___x_1172_);
lean_ctor_set(v___x_1174_, 3, v___x_1173_);
v___x_1175_ = l_Lean_Syntax_node3(v___x_1132_, v___x_1143_, v___x_1139_, v___x_1139_, v___x_1174_);
v___x_1176_ = lean_obj_once(&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__36, &lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__36_once, _init_lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__36);
v___x_1177_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__38));
v___x_1178_ = l_Lean_addMacroScope(v_quotContext_1128_, v___x_1177_, v_currMacroScope_1129_);
v___x_1179_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__40));
v___x_1180_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_1180_, 0, v___x_1132_);
lean_ctor_set(v___x_1180_, 1, v___x_1176_);
lean_ctor_set(v___x_1180_, 2, v___x_1178_);
lean_ctor_set(v___x_1180_, 3, v___x_1179_);
v___x_1181_ = l_Lean_Syntax_node3(v___x_1132_, v___x_1143_, v___x_1139_, v___x_1139_, v___x_1180_);
v___x_1182_ = lean_obj_once(&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__42, &lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__42_once, _init_lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__42);
v___x_1183_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__44));
v___x_1184_ = l_Lean_addMacroScope(v_quotContext_1128_, v___x_1183_, v_currMacroScope_1129_);
v___x_1185_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__46));
v___x_1186_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_1186_, 0, v___x_1132_);
lean_ctor_set(v___x_1186_, 1, v___x_1182_);
lean_ctor_set(v___x_1186_, 2, v___x_1184_);
lean_ctor_set(v___x_1186_, 3, v___x_1185_);
v___x_1187_ = l_Lean_Syntax_node3(v___x_1132_, v___x_1143_, v___x_1139_, v___x_1139_, v___x_1186_);
v___x_1188_ = lean_obj_once(&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__48, &lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__48_once, _init_lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__48);
v___x_1189_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__50));
v___x_1190_ = l_Lean_addMacroScope(v_quotContext_1128_, v___x_1189_, v_currMacroScope_1129_);
v___x_1191_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___closed__52));
v___x_1192_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_1192_, 0, v___x_1132_);
lean_ctor_set(v___x_1192_, 1, v___x_1188_);
lean_ctor_set(v___x_1192_, 2, v___x_1190_);
lean_ctor_set(v___x_1192_, 3, v___x_1191_);
v___x_1193_ = l_Lean_Syntax_node3(v___x_1132_, v___x_1143_, v___x_1139_, v___x_1139_, v___x_1192_);
v___x_1194_ = lean_unsigned_to_nat(15u);
v___x_1195_ = lean_mk_empty_array_with_capacity(v___x_1194_);
v___x_1196_ = lean_array_push(v___x_1195_, v___x_1149_);
lean_inc_ref_n(v___x_1151_, 6);
v___x_1197_ = lean_array_push(v___x_1196_, v___x_1151_);
v___x_1198_ = lean_array_push(v___x_1197_, v___x_1157_);
v___x_1199_ = lean_array_push(v___x_1198_, v___x_1151_);
v___x_1200_ = lean_array_push(v___x_1199_, v___x_1163_);
v___x_1201_ = lean_array_push(v___x_1200_, v___x_1151_);
v___x_1202_ = lean_array_push(v___x_1201_, v___x_1169_);
v___x_1203_ = lean_array_push(v___x_1202_, v___x_1151_);
v___x_1204_ = lean_array_push(v___x_1203_, v___x_1175_);
v___x_1205_ = lean_array_push(v___x_1204_, v___x_1151_);
v___x_1206_ = lean_array_push(v___x_1205_, v___x_1181_);
v___x_1207_ = lean_array_push(v___x_1206_, v___x_1151_);
v___x_1208_ = lean_array_push(v___x_1207_, v___x_1187_);
v___x_1209_ = lean_array_push(v___x_1208_, v___x_1151_);
v___x_1210_ = lean_array_push(v___x_1209_, v___x_1193_);
v___x_1211_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_1211_, 0, v___x_1132_);
lean_ctor_set(v___x_1211_, 1, v___x_1137_);
lean_ctor_set(v___x_1211_, 2, v___x_1210_);
v___x_1212_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__47));
v___x_1213_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1213_, 0, v___x_1132_);
lean_ctor_set(v___x_1213_, 1, v___x_1212_);
v___x_1214_ = l_Lean_Syntax_node3(v___x_1132_, v___x_1137_, v___x_1142_, v___x_1211_, v___x_1213_);
v___x_1215_ = l_Lean_Syntax_node5(v___x_1132_, v___x_1133_, v___x_1135_, v___x_1140_, v___x_1139_, v___x_1139_, v___x_1214_);
v___x_1216_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1216_, 0, v___x_1215_);
lean_ctor_set(v___x_1216_, 1, v_a_1123_);
return v___x_1216_;
}
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1___boxed(lean_object* v_x_1217_, lean_object* v_a_1218_, lean_object* v_a_1219_){
_start:
{
lean_object* v_res_1220_; 
v_res_1220_ = lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPclearbot__1(v_x_1217_, v_a_1218_, v_a_1219_);
lean_dec_ref(v_a_1218_);
return v_res_1220_;
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPdestruct____1(lean_object* v_x_1248_, lean_object* v_a_1249_, lean_object* v_a_1250_){
_start:
{
lean_object* v___x_1251_; uint8_t v___x_1252_; 
v___x_1251_ = ((lean_object*)(lp_paco_Paco_tacticPdestruct___00__closed__1));
lean_inc(v_x_1248_);
v___x_1252_ = l_Lean_Syntax_isOfKind(v_x_1248_, v___x_1251_);
if (v___x_1252_ == 0)
{
lean_object* v___x_1253_; lean_object* v___x_1254_; 
lean_dec(v_x_1248_);
v___x_1253_ = lean_box(1);
v___x_1254_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1254_, 0, v___x_1253_);
lean_ctor_set(v___x_1254_, 1, v_a_1250_);
return v___x_1254_;
}
else
{
lean_object* v___x_1255_; lean_object* v___x_1256_; lean_object* v___x_1257_; uint8_t v___x_1258_; 
v___x_1255_ = lean_unsigned_to_nat(1u);
v___x_1256_ = l_Lean_Syntax_getArg(v_x_1248_, v___x_1255_);
lean_dec(v_x_1248_);
v___x_1257_ = ((lean_object*)(lp_paco_Paco_tacticPunfold___00__closed__7));
lean_inc(v___x_1256_);
v___x_1258_ = l_Lean_Syntax_isOfKind(v___x_1256_, v___x_1257_);
if (v___x_1258_ == 0)
{
lean_object* v___x_1259_; lean_object* v___x_1260_; 
lean_dec(v___x_1256_);
v___x_1259_ = lean_box(1);
v___x_1260_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1260_, 0, v___x_1259_);
lean_ctor_set(v___x_1260_, 1, v_a_1250_);
return v___x_1260_;
}
else
{
lean_object* v_quotContext_1261_; lean_object* v_currMacroScope_1262_; lean_object* v_ref_1263_; uint8_t v___x_1264_; lean_object* v___x_1265_; lean_object* v___x_1266_; lean_object* v___x_1267_; lean_object* v___x_1268_; lean_object* v___x_1269_; lean_object* v___x_1270_; lean_object* v___x_1271_; lean_object* v___x_1272_; lean_object* v___x_1273_; lean_object* v___x_1274_; lean_object* v___x_1275_; lean_object* v___x_1276_; lean_object* v___x_1277_; lean_object* v___x_1278_; lean_object* v___x_1279_; lean_object* v___x_1280_; lean_object* v___x_1281_; lean_object* v___x_1282_; lean_object* v___x_1283_; lean_object* v___x_1284_; lean_object* v___x_1285_; lean_object* v___x_1286_; lean_object* v___x_1287_; lean_object* v___x_1288_; lean_object* v___x_1289_; lean_object* v___x_1290_; lean_object* v___x_1291_; lean_object* v___x_1292_; lean_object* v___x_1293_; lean_object* v___x_1294_; lean_object* v___x_1295_; lean_object* v___x_1296_; lean_object* v___x_1297_; lean_object* v___x_1298_; lean_object* v___x_1299_; lean_object* v___x_1300_; lean_object* v___x_1301_; lean_object* v___x_1302_; lean_object* v___x_1303_; lean_object* v___x_1304_; lean_object* v___x_1305_; lean_object* v___x_1306_; lean_object* v___x_1307_; lean_object* v___x_1308_; 
v_quotContext_1261_ = lean_ctor_get(v_a_1249_, 1);
v_currMacroScope_1262_ = lean_ctor_get(v_a_1249_, 2);
v_ref_1263_ = lean_ctor_get(v_a_1249_, 5);
v___x_1264_ = 0;
v___x_1265_ = l_Lean_SourceInfo_fromRef(v_ref_1263_, v___x_1264_);
v___x_1266_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPdestruct____1___closed__1));
v___x_1267_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__6));
v___x_1268_ = ((lean_object*)(lp_paco_Paco_tacticPunfold___00__closed__1));
v___x_1269_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPdestruct____1___closed__2));
lean_inc_n(v___x_1265_, 19);
v___x_1270_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1270_, 0, v___x_1265_);
lean_ctor_set(v___x_1270_, 1, v___x_1269_);
lean_inc(v___x_1256_);
v___x_1271_ = l_Lean_Syntax_node2(v___x_1265_, v___x_1268_, v___x_1270_, v___x_1256_);
v___x_1272_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__75));
v___x_1273_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1273_, 0, v___x_1265_);
lean_ctor_set(v___x_1273_, 1, v___x_1272_);
v___x_1274_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__56));
v___x_1275_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__57));
v___x_1276_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__58));
v___x_1277_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1277_, 0, v___x_1265_);
lean_ctor_set(v___x_1277_, 1, v___x_1275_);
v___x_1278_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__60));
v___x_1279_ = lean_obj_once(&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__19, &lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__19_once, _init_lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__19);
v___x_1280_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_1280_, 0, v___x_1265_);
lean_ctor_set(v___x_1280_, 1, v___x_1267_);
lean_ctor_set(v___x_1280_, 2, v___x_1279_);
v___x_1281_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__18));
v___x_1282_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__20));
v___x_1283_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__21));
v___x_1284_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1284_, 0, v___x_1265_);
lean_ctor_set(v___x_1284_, 1, v___x_1283_);
v___x_1285_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__23));
v___x_1286_ = lean_obj_once(&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__25, &lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__25_once, _init_lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__25);
v___x_1287_ = lean_box(0);
lean_inc(v_currMacroScope_1262_);
lean_inc(v_quotContext_1261_);
v___x_1288_ = l_Lean_addMacroScope(v_quotContext_1261_, v___x_1287_, v_currMacroScope_1262_);
v___x_1289_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPdestruct____1___closed__3));
v___x_1290_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_1290_, 0, v___x_1265_);
lean_ctor_set(v___x_1290_, 1, v___x_1286_);
lean_ctor_set(v___x_1290_, 2, v___x_1288_);
lean_ctor_set(v___x_1290_, 3, v___x_1289_);
v___x_1291_ = l_Lean_Syntax_node1(v___x_1265_, v___x_1285_, v___x_1290_);
v___x_1292_ = l_Lean_Syntax_node2(v___x_1265_, v___x_1282_, v___x_1284_, v___x_1291_);
v___x_1293_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPunfold____1___closed__32));
v___x_1294_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1294_, 0, v___x_1265_);
lean_ctor_set(v___x_1294_, 1, v___x_1293_);
v___x_1295_ = l_Lean_Syntax_node3(v___x_1265_, v___x_1281_, v___x_1292_, v___x_1256_, v___x_1294_);
lean_inc_ref_n(v___x_1280_, 2);
v___x_1296_ = l_Lean_Syntax_node2(v___x_1265_, v___x_1278_, v___x_1280_, v___x_1295_);
v___x_1297_ = l_Lean_Syntax_node1(v___x_1265_, v___x_1267_, v___x_1296_);
v___x_1298_ = l_Lean_Syntax_node4(v___x_1265_, v___x_1276_, v___x_1277_, v___x_1297_, v___x_1280_, v___x_1280_);
v___x_1299_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__72));
v___x_1300_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1300_, 0, v___x_1265_);
lean_ctor_set(v___x_1300_, 1, v___x_1299_);
v___x_1301_ = ((lean_object*)(lp_paco_Paco_tacticPclearbot___closed__1));
v___x_1302_ = ((lean_object*)(lp_paco_Paco_tacticPclearbot___closed__2));
v___x_1303_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1303_, 0, v___x_1265_);
lean_ctor_set(v___x_1303_, 1, v___x_1302_);
v___x_1304_ = l_Lean_Syntax_node1(v___x_1265_, v___x_1301_, v___x_1303_);
v___x_1305_ = l_Lean_Syntax_node3(v___x_1265_, v___x_1274_, v___x_1298_, v___x_1300_, v___x_1304_);
v___x_1306_ = l_Lean_Syntax_node3(v___x_1265_, v___x_1267_, v___x_1271_, v___x_1273_, v___x_1305_);
v___x_1307_ = l_Lean_Syntax_node1(v___x_1265_, v___x_1266_, v___x_1306_);
v___x_1308_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1308_, 0, v___x_1307_);
lean_ctor_set(v___x_1308_, 1, v_a_1250_);
return v___x_1308_;
}
}
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPdestruct____1___boxed(lean_object* v_x_1309_, lean_object* v_a_1310_, lean_object* v_a_1311_){
_start:
{
lean_object* v_res_1312_; 
v_res_1312_ = lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPdestruct____1(v_x_1309_, v_a_1310_, v_a_1311_);
lean_dec_ref(v_a_1310_);
return v_res_1312_;
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPinversion____1(lean_object* v_x_1331_, lean_object* v_a_1332_, lean_object* v_a_1333_){
_start:
{
lean_object* v___x_1334_; uint8_t v___x_1335_; 
v___x_1334_ = ((lean_object*)(lp_paco_Paco_tacticPinversion___00__closed__1));
lean_inc(v_x_1331_);
v___x_1335_ = l_Lean_Syntax_isOfKind(v_x_1331_, v___x_1334_);
if (v___x_1335_ == 0)
{
lean_object* v___x_1336_; lean_object* v___x_1337_; 
lean_dec(v_x_1331_);
v___x_1336_ = lean_box(1);
v___x_1337_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1337_, 0, v___x_1336_);
lean_ctor_set(v___x_1337_, 1, v_a_1333_);
return v___x_1337_;
}
else
{
lean_object* v___x_1338_; lean_object* v___x_1339_; lean_object* v___x_1340_; uint8_t v___x_1341_; 
v___x_1338_ = lean_unsigned_to_nat(1u);
v___x_1339_ = l_Lean_Syntax_getArg(v_x_1331_, v___x_1338_);
lean_dec(v_x_1331_);
v___x_1340_ = ((lean_object*)(lp_paco_Paco_tacticPunfold___00__closed__7));
lean_inc(v___x_1339_);
v___x_1341_ = l_Lean_Syntax_isOfKind(v___x_1339_, v___x_1340_);
if (v___x_1341_ == 0)
{
lean_object* v___x_1342_; lean_object* v___x_1343_; 
lean_dec(v___x_1339_);
v___x_1342_ = lean_box(1);
v___x_1343_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1343_, 0, v___x_1342_);
lean_ctor_set(v___x_1343_, 1, v_a_1333_);
return v___x_1343_;
}
else
{
lean_object* v_ref_1344_; uint8_t v___x_1345_; lean_object* v___x_1346_; lean_object* v___x_1347_; lean_object* v___x_1348_; lean_object* v___x_1349_; lean_object* v___x_1350_; lean_object* v___x_1351_; 
v_ref_1344_ = lean_ctor_get(v_a_1332_, 5);
v___x_1345_ = 0;
v___x_1346_ = l_Lean_SourceInfo_fromRef(v_ref_1344_, v___x_1345_);
v___x_1347_ = ((lean_object*)(lp_paco_Paco_tacticPdestruct___00__closed__1));
v___x_1348_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPinversion____1___closed__0));
lean_inc(v___x_1346_);
v___x_1349_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1349_, 0, v___x_1346_);
lean_ctor_set(v___x_1349_, 1, v___x_1348_);
v___x_1350_ = l_Lean_Syntax_node2(v___x_1346_, v___x_1347_, v___x_1349_, v___x_1339_);
v___x_1351_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1351_, 0, v___x_1350_);
lean_ctor_set(v___x_1351_, 1, v_a_1333_);
return v___x_1351_;
}
}
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPinversion____1___boxed(lean_object* v_x_1352_, lean_object* v_a_1353_, lean_object* v_a_1354_){
_start:
{
lean_object* v_res_1355_; 
v_res_1355_ = lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPinversion____1(v_x_1352_, v_a_1353_, v_a_1354_);
lean_dec_ref(v_a_1353_);
return v_res_1355_;
}
}
static lean_object* _init_lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPcofix2____1___closed__1(void){
_start:
{
lean_object* v___x_1374_; lean_object* v___x_1375_; 
v___x_1374_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPcofix2____1___closed__0));
v___x_1375_ = l_String_toRawSubstring_x27(v___x_1374_);
return v___x_1375_;
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPcofix2____1(lean_object* v_x_1386_, lean_object* v_a_1387_, lean_object* v_a_1388_){
_start:
{
lean_object* v___x_1389_; uint8_t v___x_1390_; 
v___x_1389_ = ((lean_object*)(lp_paco_Paco_tacticPcofix2___00__closed__1));
lean_inc(v_x_1386_);
v___x_1390_ = l_Lean_Syntax_isOfKind(v_x_1386_, v___x_1389_);
if (v___x_1390_ == 0)
{
lean_object* v___x_1391_; lean_object* v___x_1392_; 
lean_dec(v_x_1386_);
v___x_1391_ = lean_box(1);
v___x_1392_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1392_, 0, v___x_1391_);
lean_ctor_set(v___x_1392_, 1, v_a_1388_);
return v___x_1392_;
}
else
{
lean_object* v___x_1393_; lean_object* v___x_1394_; lean_object* v___x_1395_; uint8_t v___x_1396_; 
v___x_1393_ = lean_unsigned_to_nat(1u);
v___x_1394_ = l_Lean_Syntax_getArg(v_x_1386_, v___x_1393_);
lean_dec(v_x_1386_);
v___x_1395_ = ((lean_object*)(lp_paco_Paco_tacticPunfold___00__closed__7));
lean_inc(v___x_1394_);
v___x_1396_ = l_Lean_Syntax_isOfKind(v___x_1394_, v___x_1395_);
if (v___x_1396_ == 0)
{
lean_object* v___x_1397_; lean_object* v___x_1398_; 
lean_dec(v___x_1394_);
v___x_1397_ = lean_box(1);
v___x_1398_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1398_, 0, v___x_1397_);
lean_ctor_set(v___x_1398_, 1, v_a_1388_);
return v___x_1398_;
}
else
{
lean_object* v_quotContext_1399_; lean_object* v_currMacroScope_1400_; lean_object* v_ref_1401_; uint8_t v___x_1402_; lean_object* v___x_1403_; lean_object* v___x_1404_; lean_object* v___x_1405_; lean_object* v___x_1406_; lean_object* v___x_1407_; lean_object* v___x_1408_; lean_object* v___x_1409_; lean_object* v___x_1410_; lean_object* v___x_1411_; lean_object* v___x_1412_; lean_object* v___x_1413_; lean_object* v___x_1414_; lean_object* v___x_1415_; lean_object* v___x_1416_; lean_object* v___x_1417_; lean_object* v___x_1418_; lean_object* v___x_1419_; lean_object* v___x_1420_; lean_object* v___x_1421_; lean_object* v___x_1422_; lean_object* v___x_1423_; lean_object* v___x_1424_; lean_object* v___x_1425_; lean_object* v___x_1426_; lean_object* v___x_1427_; lean_object* v___x_1428_; 
v_quotContext_1399_ = lean_ctor_get(v_a_1387_, 1);
v_currMacroScope_1400_ = lean_ctor_get(v_a_1387_, 2);
v_ref_1401_ = lean_ctor_get(v_a_1387_, 5);
v___x_1402_ = 0;
v___x_1403_ = l_Lean_SourceInfo_fromRef(v_ref_1401_, v___x_1402_);
v___x_1404_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPdestruct____1___closed__1));
v___x_1405_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__6));
v___x_1406_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__1___closed__0));
v___x_1407_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPfold__1___closed__1));
lean_inc_n(v___x_1403_, 10);
v___x_1408_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1408_, 0, v___x_1403_);
lean_ctor_set(v___x_1408_, 1, v___x_1406_);
v___x_1409_ = lean_obj_once(&lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPcofix2____1___closed__1, &lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPcofix2____1___closed__1_once, _init_lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPcofix2____1___closed__1);
v___x_1410_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPcofix2____1___closed__3));
lean_inc(v_currMacroScope_1400_);
lean_inc(v_quotContext_1399_);
v___x_1411_ = l_Lean_addMacroScope(v_quotContext_1399_, v___x_1410_, v_currMacroScope_1400_);
v___x_1412_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPcofix2____1___closed__5));
v___x_1413_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_1413_, 0, v___x_1403_);
lean_ctor_set(v___x_1413_, 1, v___x_1409_);
lean_ctor_set(v___x_1413_, 2, v___x_1411_);
lean_ctor_set(v___x_1413_, 3, v___x_1412_);
v___x_1414_ = l_Lean_Syntax_node2(v___x_1403_, v___x_1407_, v___x_1408_, v___x_1413_);
v___x_1415_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__75));
v___x_1416_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1416_, 0, v___x_1403_);
lean_ctor_set(v___x_1416_, 1, v___x_1415_);
v___x_1417_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__51));
v___x_1418_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__52));
v___x_1419_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1419_, 0, v___x_1403_);
lean_ctor_set(v___x_1419_, 1, v___x_1417_);
v___x_1420_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__68));
v___x_1421_ = ((lean_object*)(lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPmonauto__1___closed__69));
v___x_1422_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1422_, 0, v___x_1403_);
lean_ctor_set(v___x_1422_, 1, v___x_1421_);
v___x_1423_ = l_Lean_Syntax_node1(v___x_1403_, v___x_1420_, v___x_1422_);
lean_inc(v___x_1423_);
v___x_1424_ = l_Lean_Syntax_node3(v___x_1403_, v___x_1405_, v___x_1423_, v___x_1423_, v___x_1394_);
v___x_1425_ = l_Lean_Syntax_node2(v___x_1403_, v___x_1418_, v___x_1419_, v___x_1424_);
v___x_1426_ = l_Lean_Syntax_node3(v___x_1403_, v___x_1405_, v___x_1414_, v___x_1416_, v___x_1425_);
v___x_1427_ = l_Lean_Syntax_node1(v___x_1403_, v___x_1404_, v___x_1426_);
v___x_1428_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1428_, 0, v___x_1427_);
lean_ctor_set(v___x_1428_, 1, v_a_1388_);
return v___x_1428_;
}
}
}
}
LEAN_EXPORT lean_object* lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPcofix2____1___boxed(lean_object* v_x_1429_, lean_object* v_a_1430_, lean_object* v_a_1431_){
_start:
{
lean_object* v_res_1432_; 
v_res_1432_ = lp_paco_Paco___aux__Paco__Tactic______macroRules__Paco__tacticPcofix2____1(v_x_1429_, v_a_1430_, v_a_1431_);
lean_dec_ref(v_a_1430_);
return v_res_1432_;
}
}
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_paco_Paco_Paco2(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_paco_Paco_Tactic(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_paco_Paco_Paco2(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
#ifdef __cplusplus
}
#endif
