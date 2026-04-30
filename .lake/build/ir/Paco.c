// Lean compiler output
// Module: Paco
// Imports: public import Init public meta import Init public import Paco.Notation public import Paco.Paco public import Paco.Paco2 public import Paco.Gpaco2 public import Paco.GpacoAll public import Paco.Tactic public import Paco.GpacoTactic public import Paco.Tutorial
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
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_paco_Paco_Notation(uint8_t builtin);
lean_object* initialize_paco_Paco_Paco(uint8_t builtin);
lean_object* initialize_paco_Paco_Paco2(uint8_t builtin);
lean_object* initialize_paco_Paco_Gpaco2(uint8_t builtin);
lean_object* initialize_paco_Paco_GpacoAll(uint8_t builtin);
lean_object* initialize_paco_Paco_Tactic(uint8_t builtin);
lean_object* initialize_paco_Paco_GpacoTactic(uint8_t builtin);
lean_object* initialize_paco_Paco_Tutorial(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_paco_Paco(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_paco_Paco_Notation(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_paco_Paco_Paco(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_paco_Paco_Paco2(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_paco_Paco_Gpaco2(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_paco_Paco_GpacoAll(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_paco_Paco_Tactic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_paco_Paco_GpacoTactic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_paco_Paco_Tutorial(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
#ifdef __cplusplus
}
#endif
