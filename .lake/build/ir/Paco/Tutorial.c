// Lean compiler output
// Module: Paco.Tutorial
// Imports: public import Init public meta import Init public import Paco.Tactic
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
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco_Tutorial_shead(lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco_Tutorial_stail(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco_Tutorial_stail___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco_Tutorial_scons(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco_Tutorial_scons___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco_Tutorial_smap(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco_Tutorial_ssuc___lam__0(lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco_Tutorial_ssuc___lam__0___boxed(lean_object*);
static const lean_closure_object lp_paco_Paco_Tutorial_ssuc___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_paco_Paco_Tutorial_ssuc___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_paco_Paco_Tutorial_ssuc___closed__0 = (const lean_object*)&lp_paco_Paco_Tutorial_ssuc___closed__0_value;
LEAN_EXPORT lean_object* lp_paco_Paco_Tutorial_ssuc(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco_Tutorial_enumerate(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco_Tutorial_enumerate___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_paco___private_Paco_Tutorial_0__Paco_Tutorial_scons_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_paco___private_Paco_Tutorial_0__Paco_Tutorial_scons_match__1_splitter___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_paco___private_Paco_Tutorial_0__Paco_Tutorial_scons_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_paco___private_Paco_Tutorial_0__Paco_Tutorial_scons_match__1_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco_Tutorial_TState_ctorIdx(uint8_t);
LEAN_EXPORT lean_object* lp_paco_Paco_Tutorial_TState_ctorIdx___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco_Tutorial_TState_toCtorIdx(uint8_t);
LEAN_EXPORT lean_object* lp_paco_Paco_Tutorial_TState_toCtorIdx___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco_Tutorial_TState_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco_Tutorial_TState_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco_Tutorial_TState_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco_Tutorial_TState_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco_Tutorial_TState_one_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco_Tutorial_TState_one_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco_Tutorial_TState_one_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco_Tutorial_TState_one_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco_Tutorial_TState_two_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco_Tutorial_TState_two_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco_Tutorial_TState_two_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco_Tutorial_TState_two_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco_Tutorial_TState_eins_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco_Tutorial_TState_eins_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco_Tutorial_TState_eins_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco_Tutorial_TState_eins_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco_Tutorial_TState_zwei_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco_Tutorial_TState_zwei_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco_Tutorial_TState_zwei_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco_Tutorial_TState_zwei_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_paco_Paco_Tutorial_TState_ofNat(lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco_Tutorial_TState_ofNat___boxed(lean_object*);
LEAN_EXPORT uint8_t lp_paco_Paco_Tutorial_instDecidableEqTState(uint8_t, uint8_t);
LEAN_EXPORT lean_object* lp_paco_Paco_Tutorial_instDecidableEqTState___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco_Tutorial_tlabel(uint8_t);
LEAN_EXPORT lean_object* lp_paco_Paco_Tutorial_tlabel___boxed(lean_object*);
LEAN_EXPORT uint8_t lp_paco_Paco_Tutorial_tleft(uint8_t);
LEAN_EXPORT lean_object* lp_paco_Paco_Tutorial_tleft___boxed(lean_object*);
LEAN_EXPORT uint8_t lp_paco_Paco_Tutorial_tright(uint8_t);
LEAN_EXPORT lean_object* lp_paco_Paco_Tutorial_tright___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_paco___private_Paco_Tutorial_0__Paco_Tutorial_mutualPairs_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_paco___private_Paco_Tutorial_0__Paco_Tutorial_mutualPairs_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_paco___private_Paco_Tutorial_0__Paco_Tutorial_tleft_match__1_splitter___redArg(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_paco___private_Paco_Tutorial_0__Paco_Tutorial_tleft_match__1_splitter___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_paco___private_Paco_Tutorial_0__Paco_Tutorial_tleft_match__1_splitter(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_paco___private_Paco_Tutorial_0__Paco_Tutorial_tleft_match__1_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_paco_Paco_Tutorial_shead(lean_object* v_s_1_){
_start:
{
lean_object* v___x_2_; lean_object* v___x_3_; 
v___x_2_ = lean_unsigned_to_nat(0u);
v___x_3_ = lean_apply_1(v_s_1_, v___x_2_);
return v___x_3_;
}
}
LEAN_EXPORT lean_object* lp_paco_Paco_Tutorial_stail(lean_object* v_s_4_, lean_object* v_n_5_){
_start:
{
lean_object* v___x_6_; lean_object* v___x_7_; lean_object* v___x_8_; 
v___x_6_ = lean_unsigned_to_nat(1u);
v___x_7_ = lean_nat_add(v_n_5_, v___x_6_);
v___x_8_ = lean_apply_1(v_s_4_, v___x_7_);
return v___x_8_;
}
}
LEAN_EXPORT lean_object* lp_paco_Paco_Tutorial_stail___boxed(lean_object* v_s_9_, lean_object* v_n_10_){
_start:
{
lean_object* v_res_11_; 
v_res_11_ = lp_paco_Paco_Tutorial_stail(v_s_9_, v_n_10_);
lean_dec(v_n_10_);
return v_res_11_;
}
}
LEAN_EXPORT lean_object* lp_paco_Paco_Tutorial_scons(lean_object* v_n_12_, lean_object* v_s_13_, lean_object* v_x_14_){
_start:
{
lean_object* v_zero_15_; uint8_t v_isZero_16_; 
v_zero_15_ = lean_unsigned_to_nat(0u);
v_isZero_16_ = lean_nat_dec_eq(v_x_14_, v_zero_15_);
if (v_isZero_16_ == 1)
{
lean_dec_ref(v_s_13_);
lean_inc(v_n_12_);
return v_n_12_;
}
else
{
lean_object* v_one_17_; lean_object* v_n_18_; lean_object* v___x_19_; 
v_one_17_ = lean_unsigned_to_nat(1u);
v_n_18_ = lean_nat_sub(v_x_14_, v_one_17_);
v___x_19_ = lean_apply_1(v_s_13_, v_n_18_);
return v___x_19_;
}
}
}
LEAN_EXPORT lean_object* lp_paco_Paco_Tutorial_scons___boxed(lean_object* v_n_20_, lean_object* v_s_21_, lean_object* v_x_22_){
_start:
{
lean_object* v_res_23_; 
v_res_23_ = lp_paco_Paco_Tutorial_scons(v_n_20_, v_s_21_, v_x_22_);
lean_dec(v_x_22_);
lean_dec(v_n_20_);
return v_res_23_;
}
}
LEAN_EXPORT lean_object* lp_paco_Paco_Tutorial_smap(lean_object* v_f_24_, lean_object* v_s_25_, lean_object* v_n_26_){
_start:
{
lean_object* v___x_27_; lean_object* v___x_28_; 
v___x_27_ = lean_apply_1(v_s_25_, v_n_26_);
v___x_28_ = lean_apply_1(v_f_24_, v___x_27_);
return v___x_28_;
}
}
LEAN_EXPORT lean_object* lp_paco_Paco_Tutorial_ssuc___lam__0(lean_object* v_n_29_){
_start:
{
lean_object* v___x_30_; lean_object* v___x_31_; 
v___x_30_ = lean_unsigned_to_nat(1u);
v___x_31_ = lean_nat_add(v_n_29_, v___x_30_);
return v___x_31_;
}
}
LEAN_EXPORT lean_object* lp_paco_Paco_Tutorial_ssuc___lam__0___boxed(lean_object* v_n_32_){
_start:
{
lean_object* v_res_33_; 
v_res_33_ = lp_paco_Paco_Tutorial_ssuc___lam__0(v_n_32_);
lean_dec(v_n_32_);
return v_res_33_;
}
}
LEAN_EXPORT lean_object* lp_paco_Paco_Tutorial_ssuc(lean_object* v_s_35_, lean_object* v_a_36_){
_start:
{
lean_object* v___f_37_; lean_object* v___x_38_; 
v___f_37_ = ((lean_object*)(lp_paco_Paco_Tutorial_ssuc___closed__0));
v___x_38_ = lp_paco_Paco_Tutorial_smap(v___f_37_, v_s_35_, v_a_36_);
return v___x_38_;
}
}
LEAN_EXPORT lean_object* lp_paco_Paco_Tutorial_enumerate(lean_object* v_n_39_, lean_object* v_k_40_){
_start:
{
lean_object* v___x_41_; 
v___x_41_ = lean_nat_add(v_n_39_, v_k_40_);
return v___x_41_;
}
}
LEAN_EXPORT lean_object* lp_paco_Paco_Tutorial_enumerate___boxed(lean_object* v_n_42_, lean_object* v_k_43_){
_start:
{
lean_object* v_res_44_; 
v_res_44_ = lp_paco_Paco_Tutorial_enumerate(v_n_42_, v_k_43_);
lean_dec(v_k_43_);
lean_dec(v_n_42_);
return v_res_44_;
}
}
LEAN_EXPORT lean_object* lp_paco___private_Paco_Tutorial_0__Paco_Tutorial_scons_match__1_splitter___redArg(lean_object* v_x_45_, lean_object* v_h__1_46_, lean_object* v_h__2_47_){
_start:
{
lean_object* v_zero_48_; uint8_t v_isZero_49_; 
v_zero_48_ = lean_unsigned_to_nat(0u);
v_isZero_49_ = lean_nat_dec_eq(v_x_45_, v_zero_48_);
if (v_isZero_49_ == 1)
{
lean_object* v___x_50_; lean_object* v___x_51_; 
lean_dec(v_h__2_47_);
v___x_50_ = lean_box(0);
v___x_51_ = lean_apply_1(v_h__1_46_, v___x_50_);
return v___x_51_;
}
else
{
lean_object* v_one_52_; lean_object* v_n_53_; lean_object* v___x_54_; 
lean_dec(v_h__1_46_);
v_one_52_ = lean_unsigned_to_nat(1u);
v_n_53_ = lean_nat_sub(v_x_45_, v_one_52_);
v___x_54_ = lean_apply_1(v_h__2_47_, v_n_53_);
return v___x_54_;
}
}
}
LEAN_EXPORT lean_object* lp_paco___private_Paco_Tutorial_0__Paco_Tutorial_scons_match__1_splitter___redArg___boxed(lean_object* v_x_55_, lean_object* v_h__1_56_, lean_object* v_h__2_57_){
_start:
{
lean_object* v_res_58_; 
v_res_58_ = lp_paco___private_Paco_Tutorial_0__Paco_Tutorial_scons_match__1_splitter___redArg(v_x_55_, v_h__1_56_, v_h__2_57_);
lean_dec(v_x_55_);
return v_res_58_;
}
}
LEAN_EXPORT lean_object* lp_paco___private_Paco_Tutorial_0__Paco_Tutorial_scons_match__1_splitter(lean_object* v_motive_59_, lean_object* v_x_60_, lean_object* v_h__1_61_, lean_object* v_h__2_62_){
_start:
{
lean_object* v_zero_63_; uint8_t v_isZero_64_; 
v_zero_63_ = lean_unsigned_to_nat(0u);
v_isZero_64_ = lean_nat_dec_eq(v_x_60_, v_zero_63_);
if (v_isZero_64_ == 1)
{
lean_object* v___x_65_; lean_object* v___x_66_; 
lean_dec(v_h__2_62_);
v___x_65_ = lean_box(0);
v___x_66_ = lean_apply_1(v_h__1_61_, v___x_65_);
return v___x_66_;
}
else
{
lean_object* v_one_67_; lean_object* v_n_68_; lean_object* v___x_69_; 
lean_dec(v_h__1_61_);
v_one_67_ = lean_unsigned_to_nat(1u);
v_n_68_ = lean_nat_sub(v_x_60_, v_one_67_);
v___x_69_ = lean_apply_1(v_h__2_62_, v_n_68_);
return v___x_69_;
}
}
}
LEAN_EXPORT lean_object* lp_paco___private_Paco_Tutorial_0__Paco_Tutorial_scons_match__1_splitter___boxed(lean_object* v_motive_70_, lean_object* v_x_71_, lean_object* v_h__1_72_, lean_object* v_h__2_73_){
_start:
{
lean_object* v_res_74_; 
v_res_74_ = lp_paco___private_Paco_Tutorial_0__Paco_Tutorial_scons_match__1_splitter(v_motive_70_, v_x_71_, v_h__1_72_, v_h__2_73_);
lean_dec(v_x_71_);
return v_res_74_;
}
}
LEAN_EXPORT lean_object* lp_paco_Paco_Tutorial_TState_ctorIdx(uint8_t v_x_75_){
_start:
{
switch(v_x_75_)
{
case 0:
{
lean_object* v___x_76_; 
v___x_76_ = lean_unsigned_to_nat(0u);
return v___x_76_;
}
case 1:
{
lean_object* v___x_77_; 
v___x_77_ = lean_unsigned_to_nat(1u);
return v___x_77_;
}
case 2:
{
lean_object* v___x_78_; 
v___x_78_ = lean_unsigned_to_nat(2u);
return v___x_78_;
}
default: 
{
lean_object* v___x_79_; 
v___x_79_ = lean_unsigned_to_nat(3u);
return v___x_79_;
}
}
}
}
LEAN_EXPORT lean_object* lp_paco_Paco_Tutorial_TState_ctorIdx___boxed(lean_object* v_x_80_){
_start:
{
uint8_t v_x_boxed_81_; lean_object* v_res_82_; 
v_x_boxed_81_ = lean_unbox(v_x_80_);
v_res_82_ = lp_paco_Paco_Tutorial_TState_ctorIdx(v_x_boxed_81_);
return v_res_82_;
}
}
LEAN_EXPORT lean_object* lp_paco_Paco_Tutorial_TState_toCtorIdx(uint8_t v_x_83_){
_start:
{
lean_object* v___x_84_; 
v___x_84_ = lp_paco_Paco_Tutorial_TState_ctorIdx(v_x_83_);
return v___x_84_;
}
}
LEAN_EXPORT lean_object* lp_paco_Paco_Tutorial_TState_toCtorIdx___boxed(lean_object* v_x_85_){
_start:
{
uint8_t v_x_4__boxed_86_; lean_object* v_res_87_; 
v_x_4__boxed_86_ = lean_unbox(v_x_85_);
v_res_87_ = lp_paco_Paco_Tutorial_TState_toCtorIdx(v_x_4__boxed_86_);
return v_res_87_;
}
}
LEAN_EXPORT lean_object* lp_paco_Paco_Tutorial_TState_ctorElim___redArg(lean_object* v_k_88_){
_start:
{
lean_inc(v_k_88_);
return v_k_88_;
}
}
LEAN_EXPORT lean_object* lp_paco_Paco_Tutorial_TState_ctorElim___redArg___boxed(lean_object* v_k_89_){
_start:
{
lean_object* v_res_90_; 
v_res_90_ = lp_paco_Paco_Tutorial_TState_ctorElim___redArg(v_k_89_);
lean_dec(v_k_89_);
return v_res_90_;
}
}
LEAN_EXPORT lean_object* lp_paco_Paco_Tutorial_TState_ctorElim(lean_object* v_motive_91_, lean_object* v_ctorIdx_92_, uint8_t v_t_93_, lean_object* v_h_94_, lean_object* v_k_95_){
_start:
{
lean_inc(v_k_95_);
return v_k_95_;
}
}
LEAN_EXPORT lean_object* lp_paco_Paco_Tutorial_TState_ctorElim___boxed(lean_object* v_motive_96_, lean_object* v_ctorIdx_97_, lean_object* v_t_98_, lean_object* v_h_99_, lean_object* v_k_100_){
_start:
{
uint8_t v_t_boxed_101_; lean_object* v_res_102_; 
v_t_boxed_101_ = lean_unbox(v_t_98_);
v_res_102_ = lp_paco_Paco_Tutorial_TState_ctorElim(v_motive_96_, v_ctorIdx_97_, v_t_boxed_101_, v_h_99_, v_k_100_);
lean_dec(v_k_100_);
lean_dec(v_ctorIdx_97_);
return v_res_102_;
}
}
LEAN_EXPORT lean_object* lp_paco_Paco_Tutorial_TState_one_elim___redArg(lean_object* v_one_103_){
_start:
{
lean_inc(v_one_103_);
return v_one_103_;
}
}
LEAN_EXPORT lean_object* lp_paco_Paco_Tutorial_TState_one_elim___redArg___boxed(lean_object* v_one_104_){
_start:
{
lean_object* v_res_105_; 
v_res_105_ = lp_paco_Paco_Tutorial_TState_one_elim___redArg(v_one_104_);
lean_dec(v_one_104_);
return v_res_105_;
}
}
LEAN_EXPORT lean_object* lp_paco_Paco_Tutorial_TState_one_elim(lean_object* v_motive_106_, uint8_t v_t_107_, lean_object* v_h_108_, lean_object* v_one_109_){
_start:
{
lean_inc(v_one_109_);
return v_one_109_;
}
}
LEAN_EXPORT lean_object* lp_paco_Paco_Tutorial_TState_one_elim___boxed(lean_object* v_motive_110_, lean_object* v_t_111_, lean_object* v_h_112_, lean_object* v_one_113_){
_start:
{
uint8_t v_t_boxed_114_; lean_object* v_res_115_; 
v_t_boxed_114_ = lean_unbox(v_t_111_);
v_res_115_ = lp_paco_Paco_Tutorial_TState_one_elim(v_motive_110_, v_t_boxed_114_, v_h_112_, v_one_113_);
lean_dec(v_one_113_);
return v_res_115_;
}
}
LEAN_EXPORT lean_object* lp_paco_Paco_Tutorial_TState_two_elim___redArg(lean_object* v_two_116_){
_start:
{
lean_inc(v_two_116_);
return v_two_116_;
}
}
LEAN_EXPORT lean_object* lp_paco_Paco_Tutorial_TState_two_elim___redArg___boxed(lean_object* v_two_117_){
_start:
{
lean_object* v_res_118_; 
v_res_118_ = lp_paco_Paco_Tutorial_TState_two_elim___redArg(v_two_117_);
lean_dec(v_two_117_);
return v_res_118_;
}
}
LEAN_EXPORT lean_object* lp_paco_Paco_Tutorial_TState_two_elim(lean_object* v_motive_119_, uint8_t v_t_120_, lean_object* v_h_121_, lean_object* v_two_122_){
_start:
{
lean_inc(v_two_122_);
return v_two_122_;
}
}
LEAN_EXPORT lean_object* lp_paco_Paco_Tutorial_TState_two_elim___boxed(lean_object* v_motive_123_, lean_object* v_t_124_, lean_object* v_h_125_, lean_object* v_two_126_){
_start:
{
uint8_t v_t_boxed_127_; lean_object* v_res_128_; 
v_t_boxed_127_ = lean_unbox(v_t_124_);
v_res_128_ = lp_paco_Paco_Tutorial_TState_two_elim(v_motive_123_, v_t_boxed_127_, v_h_125_, v_two_126_);
lean_dec(v_two_126_);
return v_res_128_;
}
}
LEAN_EXPORT lean_object* lp_paco_Paco_Tutorial_TState_eins_elim___redArg(lean_object* v_eins_129_){
_start:
{
lean_inc(v_eins_129_);
return v_eins_129_;
}
}
LEAN_EXPORT lean_object* lp_paco_Paco_Tutorial_TState_eins_elim___redArg___boxed(lean_object* v_eins_130_){
_start:
{
lean_object* v_res_131_; 
v_res_131_ = lp_paco_Paco_Tutorial_TState_eins_elim___redArg(v_eins_130_);
lean_dec(v_eins_130_);
return v_res_131_;
}
}
LEAN_EXPORT lean_object* lp_paco_Paco_Tutorial_TState_eins_elim(lean_object* v_motive_132_, uint8_t v_t_133_, lean_object* v_h_134_, lean_object* v_eins_135_){
_start:
{
lean_inc(v_eins_135_);
return v_eins_135_;
}
}
LEAN_EXPORT lean_object* lp_paco_Paco_Tutorial_TState_eins_elim___boxed(lean_object* v_motive_136_, lean_object* v_t_137_, lean_object* v_h_138_, lean_object* v_eins_139_){
_start:
{
uint8_t v_t_boxed_140_; lean_object* v_res_141_; 
v_t_boxed_140_ = lean_unbox(v_t_137_);
v_res_141_ = lp_paco_Paco_Tutorial_TState_eins_elim(v_motive_136_, v_t_boxed_140_, v_h_138_, v_eins_139_);
lean_dec(v_eins_139_);
return v_res_141_;
}
}
LEAN_EXPORT lean_object* lp_paco_Paco_Tutorial_TState_zwei_elim___redArg(lean_object* v_zwei_142_){
_start:
{
lean_inc(v_zwei_142_);
return v_zwei_142_;
}
}
LEAN_EXPORT lean_object* lp_paco_Paco_Tutorial_TState_zwei_elim___redArg___boxed(lean_object* v_zwei_143_){
_start:
{
lean_object* v_res_144_; 
v_res_144_ = lp_paco_Paco_Tutorial_TState_zwei_elim___redArg(v_zwei_143_);
lean_dec(v_zwei_143_);
return v_res_144_;
}
}
LEAN_EXPORT lean_object* lp_paco_Paco_Tutorial_TState_zwei_elim(lean_object* v_motive_145_, uint8_t v_t_146_, lean_object* v_h_147_, lean_object* v_zwei_148_){
_start:
{
lean_inc(v_zwei_148_);
return v_zwei_148_;
}
}
LEAN_EXPORT lean_object* lp_paco_Paco_Tutorial_TState_zwei_elim___boxed(lean_object* v_motive_149_, lean_object* v_t_150_, lean_object* v_h_151_, lean_object* v_zwei_152_){
_start:
{
uint8_t v_t_boxed_153_; lean_object* v_res_154_; 
v_t_boxed_153_ = lean_unbox(v_t_150_);
v_res_154_ = lp_paco_Paco_Tutorial_TState_zwei_elim(v_motive_149_, v_t_boxed_153_, v_h_151_, v_zwei_152_);
lean_dec(v_zwei_152_);
return v_res_154_;
}
}
LEAN_EXPORT uint8_t lp_paco_Paco_Tutorial_TState_ofNat(lean_object* v_n_155_){
_start:
{
lean_object* v___x_156_; uint8_t v___x_157_; 
v___x_156_ = lean_unsigned_to_nat(1u);
v___x_157_ = lean_nat_dec_le(v_n_155_, v___x_156_);
if (v___x_157_ == 0)
{
lean_object* v___x_158_; uint8_t v___x_159_; 
v___x_158_ = lean_unsigned_to_nat(2u);
v___x_159_ = lean_nat_dec_le(v_n_155_, v___x_158_);
if (v___x_159_ == 0)
{
uint8_t v___x_160_; 
v___x_160_ = 3;
return v___x_160_;
}
else
{
uint8_t v___x_161_; 
v___x_161_ = 2;
return v___x_161_;
}
}
else
{
lean_object* v___x_162_; uint8_t v___x_163_; 
v___x_162_ = lean_unsigned_to_nat(0u);
v___x_163_ = lean_nat_dec_le(v_n_155_, v___x_162_);
if (v___x_163_ == 0)
{
uint8_t v___x_164_; 
v___x_164_ = 1;
return v___x_164_;
}
else
{
uint8_t v___x_165_; 
v___x_165_ = 0;
return v___x_165_;
}
}
}
}
LEAN_EXPORT lean_object* lp_paco_Paco_Tutorial_TState_ofNat___boxed(lean_object* v_n_166_){
_start:
{
uint8_t v_res_167_; lean_object* v_r_168_; 
v_res_167_ = lp_paco_Paco_Tutorial_TState_ofNat(v_n_166_);
lean_dec(v_n_166_);
v_r_168_ = lean_box(v_res_167_);
return v_r_168_;
}
}
LEAN_EXPORT uint8_t lp_paco_Paco_Tutorial_instDecidableEqTState(uint8_t v_x_169_, uint8_t v_y_170_){
_start:
{
lean_object* v___x_171_; lean_object* v___x_172_; uint8_t v___x_173_; 
v___x_171_ = lp_paco_Paco_Tutorial_TState_ctorIdx(v_x_169_);
v___x_172_ = lp_paco_Paco_Tutorial_TState_ctorIdx(v_y_170_);
v___x_173_ = lean_nat_dec_eq(v___x_171_, v___x_172_);
lean_dec(v___x_172_);
lean_dec(v___x_171_);
return v___x_173_;
}
}
LEAN_EXPORT lean_object* lp_paco_Paco_Tutorial_instDecidableEqTState___boxed(lean_object* v_x_174_, lean_object* v_y_175_){
_start:
{
uint8_t v_x_13__boxed_176_; uint8_t v_y_14__boxed_177_; uint8_t v_res_178_; lean_object* v_r_179_; 
v_x_13__boxed_176_ = lean_unbox(v_x_174_);
v_y_14__boxed_177_ = lean_unbox(v_y_175_);
v_res_178_ = lp_paco_Paco_Tutorial_instDecidableEqTState(v_x_13__boxed_176_, v_y_14__boxed_177_);
v_r_179_ = lean_box(v_res_178_);
return v_r_179_;
}
}
LEAN_EXPORT lean_object* lp_paco_Paco_Tutorial_tlabel(uint8_t v_x_180_){
_start:
{
switch(v_x_180_)
{
case 1:
{
lean_object* v___x_181_; 
v___x_181_ = lean_unsigned_to_nat(2u);
return v___x_181_;
}
case 3:
{
lean_object* v___x_182_; 
v___x_182_ = lean_unsigned_to_nat(2u);
return v___x_182_;
}
default: 
{
lean_object* v___x_183_; 
v___x_183_ = lean_unsigned_to_nat(1u);
return v___x_183_;
}
}
}
}
LEAN_EXPORT lean_object* lp_paco_Paco_Tutorial_tlabel___boxed(lean_object* v_x_184_){
_start:
{
uint8_t v_x_34__boxed_185_; lean_object* v_res_186_; 
v_x_34__boxed_185_ = lean_unbox(v_x_184_);
v_res_186_ = lp_paco_Paco_Tutorial_tlabel(v_x_34__boxed_185_);
return v_res_186_;
}
}
LEAN_EXPORT uint8_t lp_paco_Paco_Tutorial_tleft(uint8_t v_x_187_){
_start:
{
switch(v_x_187_)
{
case 1:
{
uint8_t v___x_188_; 
v___x_188_ = 0;
return v___x_188_;
}
case 3:
{
uint8_t v___x_189_; 
v___x_189_ = 2;
return v___x_189_;
}
default: 
{
return v_x_187_;
}
}
}
}
LEAN_EXPORT lean_object* lp_paco_Paco_Tutorial_tleft___boxed(lean_object* v_x_190_){
_start:
{
uint8_t v_x_28__boxed_191_; uint8_t v_res_192_; lean_object* v_r_193_; 
v_x_28__boxed_191_ = lean_unbox(v_x_190_);
v_res_192_ = lp_paco_Paco_Tutorial_tleft(v_x_28__boxed_191_);
v_r_193_ = lean_box(v_res_192_);
return v_r_193_;
}
}
LEAN_EXPORT uint8_t lp_paco_Paco_Tutorial_tright(uint8_t v_x_194_){
_start:
{
switch(v_x_194_)
{
case 0:
{
uint8_t v___x_195_; 
v___x_195_ = 1;
return v___x_195_;
}
case 2:
{
uint8_t v___x_196_; 
v___x_196_ = 3;
return v___x_196_;
}
default: 
{
return v_x_194_;
}
}
}
}
LEAN_EXPORT lean_object* lp_paco_Paco_Tutorial_tright___boxed(lean_object* v_x_197_){
_start:
{
uint8_t v_x_28__boxed_198_; uint8_t v_res_199_; lean_object* v_r_200_; 
v_x_28__boxed_198_ = lean_unbox(v_x_197_);
v_res_199_ = lp_paco_Paco_Tutorial_tright(v_x_28__boxed_198_);
v_r_200_ = lean_box(v_res_199_);
return v_r_200_;
}
}
LEAN_EXPORT lean_object* lp_paco___private_Paco_Tutorial_0__Paco_Tutorial_mutualPairs_match__1_splitter___redArg(lean_object* v_x_201_, lean_object* v_h__1_202_, lean_object* v_h__2_203_){
_start:
{
if (lean_obj_tag(v_x_201_) == 0)
{
lean_object* v_val_204_; lean_object* v___x_205_; 
lean_dec(v_h__2_203_);
v_val_204_ = lean_ctor_get(v_x_201_, 0);
lean_inc(v_val_204_);
lean_dec_ref(v_x_201_);
v___x_205_ = lean_apply_1(v_h__1_202_, v_val_204_);
return v___x_205_;
}
else
{
lean_object* v_val_206_; lean_object* v___x_207_; 
lean_dec(v_h__1_202_);
v_val_206_ = lean_ctor_get(v_x_201_, 0);
lean_inc(v_val_206_);
lean_dec_ref(v_x_201_);
v___x_207_ = lean_apply_1(v_h__2_203_, v_val_206_);
return v___x_207_;
}
}
}
LEAN_EXPORT lean_object* lp_paco___private_Paco_Tutorial_0__Paco_Tutorial_mutualPairs_match__1_splitter(lean_object* v_motive_208_, lean_object* v_x_209_, lean_object* v_h__1_210_, lean_object* v_h__2_211_){
_start:
{
if (lean_obj_tag(v_x_209_) == 0)
{
lean_object* v_val_212_; lean_object* v___x_213_; 
lean_dec(v_h__2_211_);
v_val_212_ = lean_ctor_get(v_x_209_, 0);
lean_inc(v_val_212_);
lean_dec_ref(v_x_209_);
v___x_213_ = lean_apply_1(v_h__1_210_, v_val_212_);
return v___x_213_;
}
else
{
lean_object* v_val_214_; lean_object* v___x_215_; 
lean_dec(v_h__1_210_);
v_val_214_ = lean_ctor_get(v_x_209_, 0);
lean_inc(v_val_214_);
lean_dec_ref(v_x_209_);
v___x_215_ = lean_apply_1(v_h__2_211_, v_val_214_);
return v___x_215_;
}
}
}
LEAN_EXPORT lean_object* lp_paco___private_Paco_Tutorial_0__Paco_Tutorial_tleft_match__1_splitter___redArg(uint8_t v_x_216_, lean_object* v_h__1_217_, lean_object* v_h__2_218_, lean_object* v_h__3_219_, lean_object* v_h__4_220_){
_start:
{
switch(v_x_216_)
{
case 0:
{
lean_object* v___x_221_; lean_object* v___x_222_; 
lean_dec(v_h__4_220_);
lean_dec(v_h__3_219_);
lean_dec(v_h__2_218_);
v___x_221_ = lean_box(0);
v___x_222_ = lean_apply_1(v_h__1_217_, v___x_221_);
return v___x_222_;
}
case 1:
{
lean_object* v___x_223_; lean_object* v___x_224_; 
lean_dec(v_h__4_220_);
lean_dec(v_h__3_219_);
lean_dec(v_h__1_217_);
v___x_223_ = lean_box(0);
v___x_224_ = lean_apply_1(v_h__2_218_, v___x_223_);
return v___x_224_;
}
case 2:
{
lean_object* v___x_225_; lean_object* v___x_226_; 
lean_dec(v_h__4_220_);
lean_dec(v_h__2_218_);
lean_dec(v_h__1_217_);
v___x_225_ = lean_box(0);
v___x_226_ = lean_apply_1(v_h__3_219_, v___x_225_);
return v___x_226_;
}
default: 
{
lean_object* v___x_227_; lean_object* v___x_228_; 
lean_dec(v_h__3_219_);
lean_dec(v_h__2_218_);
lean_dec(v_h__1_217_);
v___x_227_ = lean_box(0);
v___x_228_ = lean_apply_1(v_h__4_220_, v___x_227_);
return v___x_228_;
}
}
}
}
LEAN_EXPORT lean_object* lp_paco___private_Paco_Tutorial_0__Paco_Tutorial_tleft_match__1_splitter___redArg___boxed(lean_object* v_x_229_, lean_object* v_h__1_230_, lean_object* v_h__2_231_, lean_object* v_h__3_232_, lean_object* v_h__4_233_){
_start:
{
uint8_t v_x_46__boxed_234_; lean_object* v_res_235_; 
v_x_46__boxed_234_ = lean_unbox(v_x_229_);
v_res_235_ = lp_paco___private_Paco_Tutorial_0__Paco_Tutorial_tleft_match__1_splitter___redArg(v_x_46__boxed_234_, v_h__1_230_, v_h__2_231_, v_h__3_232_, v_h__4_233_);
return v_res_235_;
}
}
LEAN_EXPORT lean_object* lp_paco___private_Paco_Tutorial_0__Paco_Tutorial_tleft_match__1_splitter(lean_object* v_motive_236_, uint8_t v_x_237_, lean_object* v_h__1_238_, lean_object* v_h__2_239_, lean_object* v_h__3_240_, lean_object* v_h__4_241_){
_start:
{
switch(v_x_237_)
{
case 0:
{
lean_object* v___x_242_; lean_object* v___x_243_; 
lean_dec(v_h__4_241_);
lean_dec(v_h__3_240_);
lean_dec(v_h__2_239_);
v___x_242_ = lean_box(0);
v___x_243_ = lean_apply_1(v_h__1_238_, v___x_242_);
return v___x_243_;
}
case 1:
{
lean_object* v___x_244_; lean_object* v___x_245_; 
lean_dec(v_h__4_241_);
lean_dec(v_h__3_240_);
lean_dec(v_h__1_238_);
v___x_244_ = lean_box(0);
v___x_245_ = lean_apply_1(v_h__2_239_, v___x_244_);
return v___x_245_;
}
case 2:
{
lean_object* v___x_246_; lean_object* v___x_247_; 
lean_dec(v_h__4_241_);
lean_dec(v_h__2_239_);
lean_dec(v_h__1_238_);
v___x_246_ = lean_box(0);
v___x_247_ = lean_apply_1(v_h__3_240_, v___x_246_);
return v___x_247_;
}
default: 
{
lean_object* v___x_248_; lean_object* v___x_249_; 
lean_dec(v_h__3_240_);
lean_dec(v_h__2_239_);
lean_dec(v_h__1_238_);
v___x_248_ = lean_box(0);
v___x_249_ = lean_apply_1(v_h__4_241_, v___x_248_);
return v___x_249_;
}
}
}
}
LEAN_EXPORT lean_object* lp_paco___private_Paco_Tutorial_0__Paco_Tutorial_tleft_match__1_splitter___boxed(lean_object* v_motive_250_, lean_object* v_x_251_, lean_object* v_h__1_252_, lean_object* v_h__2_253_, lean_object* v_h__3_254_, lean_object* v_h__4_255_){
_start:
{
uint8_t v_x_65__boxed_256_; lean_object* v_res_257_; 
v_x_65__boxed_256_ = lean_unbox(v_x_251_);
v_res_257_ = lp_paco___private_Paco_Tutorial_0__Paco_Tutorial_tleft_match__1_splitter(v_motive_250_, v_x_65__boxed_256_, v_h__1_252_, v_h__2_253_, v_h__3_254_, v_h__4_255_);
return v_res_257_;
}
}
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_paco_Paco_Tactic(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_paco_Paco_Tutorial(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init(builtin);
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
