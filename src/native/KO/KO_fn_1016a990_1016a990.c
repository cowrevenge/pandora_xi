/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1016a990.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KO_fn_1016a990_1016a990.h"
#include "ZoneMap_IsPointInTriangle_1016c390.h"
#include "free_ftol_10311c6c_10311c6c.h"

uint32_t KO_fn_1016a990(uint32_t pnx_entry, struct KO *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[284];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 244;
double d10;
    double d18;
    double d19;
    double d2;
    double d20;
    double d21;
    double d22;
    double d23;
    double d24;
    double d25;
    double d26;
    double d27;
    double d28;
    double d29;
    double d3;
    double d30;
    double d31;
    double d32;
    double d33;
    double d34;
    double d39;
    double d41;
    double d43;
    double d44;
    double d45;
    double d46;
    double d47;
    double d48;
    double d49;
    double d51;
    double d52;
    double d53;
    double d54;
    double d55;
    double d56;
    double d57;
    double d58;
    double d59;
    double d6;
    double d62;
    double d63;
    double d64;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    double loc_10_f;
    double loc_14_f;
    double loc_18_f;
    uint32_t loc_24;
    double loc_28_f;
    double loc_2c_f;
    double loc_30_f;
    uint32_t loc_58;
    uint32_t loc_5c;
    uint32_t loc_60;
    double loc_64_f;
    double loc_68_f;
    double loc_6c_f;
    uint32_t loc_70;
    uint32_t loc_74;
    uint32_t loc_78;
    uint32_t loc_7c;
    uint32_t loc_80;
    uint32_t loc_84;
    double loc_88_f;
    double loc_8c_f;
    double loc_90_f;
    double loc_a0_f;
    double loc_a4_f;
    double loc_a8_f;
    double loc_ac_f;
    uint32_t loc_b0;
    uint32_t loc_b4;
    uint32_t loc_b8;
    uint32_t loc_c0;
    uint32_t loc_c4;
    uint32_t loc_c8;
    uint32_t loc_cc;
    uint32_t t1;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t4;
    uint32_t t40;
    uint32_t t42;
    uint32_t t5;
    uint32_t t50;
    uint32_t t60;
    uint32_t t61;
    uint32_t t65;
    uint32_t t66;
    uint32_t t67;
    uint32_t t68;
    uint32_t t69;
    uint32_t t7;
    uint32_t t70;
    uint32_t t71;
    uint32_t t72;
    uint32_t t73;
    uint32_t t74;
    uint32_t t75;
    uint32_t t8;
    uint32_t t9;
    double x0;
    ;
;
    switch (pnx_entry)
    {
    case 0x1016a9b1u: eax = in_eax; self = XI_CAST(struct KO *, (*out_ecx)); in_edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-204)); in_esi = xi_ld32(pnx_sp0 + (-200)); in_ebp = xi_ld32(pnx_sp0 + (-196)); in_ebx = xi_ld32(pnx_sp0 + (-192)); *out_ebp = xi_ld32(pnx_sp0 + (-196)); *out_ebx = xi_ld32(pnx_sp0 + (-192)); *out_edi = xi_ld32(pnx_sp0 + (-204)); *out_esi = xi_ld32(pnx_sp0 + (-200)); goto E_1016a9b1;
    case 0x1016a9cfu: eax = in_eax; ecx = (*out_ecx); in_edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct KO *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-204)); in_esi = xi_ld32(pnx_sp0 + (-200)); in_ebp = xi_ld32(pnx_sp0 + (-196)); in_ebx = xi_ld32(pnx_sp0 + (-192)); *out_ebp = xi_ld32(pnx_sp0 + (-196)); *out_ebx = xi_ld32(pnx_sp0 + (-192)); *out_edi = xi_ld32(pnx_sp0 + (-204)); *out_esi = xi_ld32(pnx_sp0 + (-200)); goto E_1016a9cf;
    case 0x1016a9dcu: eax = in_eax; self = XI_CAST(struct KO *, (*out_ecx)); edx = (*out_edx); ebp = machine_ebp; in_edi = xi_ld32(pnx_sp0 + (-204)); in_esi = xi_ld32(pnx_sp0 + (-200)); in_ebp = xi_ld32(pnx_sp0 + (-196)); in_ebx = xi_ld32(pnx_sp0 + (-192)); *out_ebp = xi_ld32(pnx_sp0 + (-196)); *out_ebx = xi_ld32(pnx_sp0 + (-192)); *out_edi = xi_ld32(pnx_sp0 + (-204)); *out_esi = xi_ld32(pnx_sp0 + (-200)); goto E_1016a9dc;
    case 0x1016a9e7u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct KO *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-204)); in_esi = xi_ld32(pnx_sp0 + (-200)); in_ebp = xi_ld32(pnx_sp0 + (-196)); in_ebx = xi_ld32(pnx_sp0 + (-192)); loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_60 = xi_ld32(pnx_sp0 + (-96)); *out_ebp = xi_ld32(pnx_sp0 + (-196)); *out_ebx = xi_ld32(pnx_sp0 + (-192)); *out_edi = xi_ld32(pnx_sp0 + (-204)); *out_esi = xi_ld32(pnx_sp0 + (-200)); goto E_1016a9e7;
    case 0x1016a9f7u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct KO *, machine_edi); goto E_1016a9f7;
    case 0x1016aa01u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct KO *, machine_edi); goto E_1016aa01;
    case 0x1016aa0au: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct KO *, machine_edi); goto E_1016aa0a;
    case 0x1016aa1bu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(struct KO *, machine_edi); goto E_1016aa1b;
    case 0x1016aa25u: eax = in_eax; ecx = (*out_ecx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(struct KO *, machine_edi); goto E_1016aa25;
    case 0x1016aa30u: eax = in_eax; ecx = (*out_ecx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(struct KO *, machine_edi); goto E_1016aa30;
    case 0x1016aa3au: eax = in_eax; ecx = (*out_ecx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(struct KO *, machine_edi); goto E_1016aa3a;
    case 0x1016aa41u: eax = in_eax; ecx = (*out_ecx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(struct KO *, machine_edi); goto E_1016aa41;
    case 0x1016aa47u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(struct KO *, machine_edi); goto E_1016aa47;
    case 0x1016aa53u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(struct KO *, machine_edi); loc_b4 = xi_ld32(pnx_sp0 + (-180)); goto E_1016aa53;
    case 0x1016aa57u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(struct KO *, machine_edi); loc_b4 = xi_ld32(pnx_sp0 + (-180)); goto E_1016aa57;
    case 0x1016aa5eu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(struct KO *, machine_edi); loc_b4 = xi_ld32(pnx_sp0 + (-180)); goto E_1016aa5e;
    case 0x1016aa68u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(struct KO *, machine_edi); loc_b4 = xi_ld32(pnx_sp0 + (-180)); goto E_1016aa68;
    case 0x1016aa74u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(struct KO *, machine_edi); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); goto E_1016aa74;
    case 0x1016aa78u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(struct KO *, machine_edi); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); goto E_1016aa78;
    case 0x1016aa7fu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(struct KO *, machine_edi); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); goto E_1016aa7f;
    case 0x1016aa86u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(struct KO *, machine_edi); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); goto E_1016aa86;
    case 0x1016aa8du: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(struct KO *, machine_edi); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); goto E_1016aa8d;
    case 0x1016aa8fu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(struct KO *, machine_edi); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); goto E_1016aa8f;
    case 0x1016aa94u: eax = in_eax; ecx = (*out_ecx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(struct KO *, machine_edi); goto E_1016aa94;
    case 0x1016aa9bu: eax = in_eax; ecx = (*out_ecx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(struct KO *, machine_edi); goto E_1016aa9b;
    case 0x1016aaa1u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(struct KO *, machine_edi); goto E_1016aaa1;
    case 0x1016aaadu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(struct KO *, machine_edi); loc_b4 = xi_ld32(pnx_sp0 + (-180)); goto E_1016aaad;
    case 0x1016aab1u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(struct KO *, machine_edi); loc_b4 = xi_ld32(pnx_sp0 + (-180)); goto E_1016aab1;
    case 0x1016aab8u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(struct KO *, machine_edi); loc_b4 = xi_ld32(pnx_sp0 + (-180)); goto E_1016aab8;
    case 0x1016aac2u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(struct KO *, machine_edi); loc_b4 = xi_ld32(pnx_sp0 + (-180)); goto E_1016aac2;
    case 0x1016aaceu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(struct KO *, machine_edi); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); goto E_1016aace;
    case 0x1016aad2u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(struct KO *, machine_edi); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); goto E_1016aad2;
    case 0x1016aad9u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(struct KO *, machine_edi); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); goto E_1016aad9;
    case 0x1016aaddu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(struct KO *, machine_edi); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); goto E_1016aadd;
    case 0x1016aae4u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(struct KO *, machine_edi); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); goto E_1016aae4;
    case 0x1016aae6u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(struct KO *, machine_edi); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); goto E_1016aae6;
    case 0x1016aae7u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(struct KO *, machine_edi); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); goto E_1016aae7;
    case 0x1016aaebu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(struct KO *, machine_edi); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); goto E_1016aaeb;
    case 0x1016aaf5u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(struct KO *, machine_edi); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); goto E_1016aaf5;
    case 0x1016ab00u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(struct KO *, machine_edi); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); goto E_1016ab00;
    case 0x1016ab04u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(struct KO *, machine_edi); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); goto E_1016ab04;
    case 0x1016ab23u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(struct KO *, machine_edi); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_58 = xi_ld32(pnx_sp0 + (-88)); goto E_1016ab23;
    case 0x1016ab27u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(struct KO *, machine_edi); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_a8_f = xi_ldf32(pnx_sp0 + (-168)); loc_a4_f = xi_ldf32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_68_f = xi_ldf32(pnx_sp0 + (-104)); loc_64_f = xi_ldf32(pnx_sp0 + (-100)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); goto E_1016ab27;
    case 0x1016ab39u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(struct KO *, machine_edi); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_a8_f = xi_ldf32(pnx_sp0 + (-168)); loc_a4_f = xi_ldf32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_68_f = xi_ldf32(pnx_sp0 + (-104)); loc_64_f = xi_ldf32(pnx_sp0 + (-100)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); goto E_1016ab39;
    case 0x1016ab4fu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(struct KO *, machine_edi); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_a8_f = xi_ldf32(pnx_sp0 + (-168)); loc_a4_f = xi_ldf32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_68_f = xi_ldf32(pnx_sp0 + (-104)); loc_64_f = xi_ldf32(pnx_sp0 + (-100)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); goto E_1016ab4f;
    case 0x1016ab64u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(struct KO *, machine_edi); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_a8_f = xi_ldf32(pnx_sp0 + (-168)); loc_a4_f = xi_ldf32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_68_f = xi_ldf32(pnx_sp0 + (-104)); loc_64_f = xi_ldf32(pnx_sp0 + (-100)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); goto E_1016ab64;
    case 0x1016ab6cu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(struct KO *, machine_edi); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_a8_f = xi_ldf32(pnx_sp0 + (-168)); loc_a4_f = xi_ldf32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_68_f = xi_ldf32(pnx_sp0 + (-104)); loc_64_f = xi_ldf32(pnx_sp0 + (-100)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); goto E_1016ab6c;
    case 0x1016ab74u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(struct KO *, machine_edi); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_a8_f = xi_ldf32(pnx_sp0 + (-168)); loc_a4_f = xi_ldf32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_68_f = xi_ldf32(pnx_sp0 + (-104)); loc_64_f = xi_ldf32(pnx_sp0 + (-100)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); goto E_1016ab74;
    case 0x1016ab78u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(struct KO *, machine_edi); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_a8_f = xi_ldf32(pnx_sp0 + (-168)); loc_a4_f = xi_ldf32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_68_f = xi_ldf32(pnx_sp0 + (-104)); loc_64_f = xi_ldf32(pnx_sp0 + (-100)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); goto E_1016ab78;
    case 0x1016ab87u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(struct KO *, machine_edi); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_a8_f = xi_ldf32(pnx_sp0 + (-168)); loc_a4_f = xi_ldf32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_68_f = xi_ldf32(pnx_sp0 + (-104)); loc_64_f = xi_ldf32(pnx_sp0 + (-100)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); goto E_1016ab87;
    case 0x1016aba3u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(struct KO *, machine_edi); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_a8_f = xi_ldf32(pnx_sp0 + (-168)); loc_a4_f = xi_ldf32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_68_f = xi_ldf32(pnx_sp0 + (-104)); loc_64_f = xi_ldf32(pnx_sp0 + (-100)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); goto E_1016aba3;
    case 0x1016abb8u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(struct KO *, machine_edi); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_a8_f = xi_ldf32(pnx_sp0 + (-168)); loc_a4_f = xi_ldf32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_68_f = xi_ldf32(pnx_sp0 + (-104)); loc_64_f = xi_ldf32(pnx_sp0 + (-100)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); goto E_1016abb8;
    case 0x1016abc7u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(struct KO *, machine_edi); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_a8_f = xi_ldf32(pnx_sp0 + (-168)); loc_a4_f = xi_ldf32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_68_f = xi_ldf32(pnx_sp0 + (-104)); loc_64_f = xi_ldf32(pnx_sp0 + (-100)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); goto E_1016abc7;
    case 0x1016aceeu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(struct KO *, machine_edi); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_a8_f = xi_ldf32(pnx_sp0 + (-168)); loc_a4_f = xi_ldf32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_68_f = xi_ldf32(pnx_sp0 + (-104)); loc_64_f = xi_ldf32(pnx_sp0 + (-100)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); goto E_1016acee;
    case 0x1016add9u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(struct KO *, machine_edi); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_a8_f = xi_ldf32(pnx_sp0 + (-168)); loc_a4_f = xi_ldf32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_68_f = xi_ldf32(pnx_sp0 + (-104)); loc_64_f = xi_ldf32(pnx_sp0 + (-100)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); goto E_1016add9;
    case 0x1016ae0fu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(struct KO *, machine_edi); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_a8_f = xi_ldf32(pnx_sp0 + (-168)); loc_a4_f = xi_ldf32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_68_f = xi_ldf32(pnx_sp0 + (-104)); loc_64_f = xi_ldf32(pnx_sp0 + (-100)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1016ae0f;
    case 0x1016ae83u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(struct KO *, machine_edi); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_a8_f = xi_ldf32(pnx_sp0 + (-168)); loc_a4_f = xi_ldf32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_68_f = xi_ldf32(pnx_sp0 + (-104)); loc_64_f = xi_ldf32(pnx_sp0 + (-100)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); goto E_1016ae83;
    case 0x1016ae9au: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(struct KO *, machine_edi); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_a8_f = xi_ldf32(pnx_sp0 + (-168)); loc_a4_f = xi_ldf32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_68_f = xi_ldf32(pnx_sp0 + (-104)); loc_64_f = xi_ldf32(pnx_sp0 + (-100)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); goto E_1016ae9a;
    case 0x1016aedbu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(struct KO *, machine_edi); goto E_1016aedb;
    case 0x1016aee3u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(struct KO *, machine_edi); goto E_1016aee3;
    case 0x1016af84u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(struct KO *, machine_edi); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_68_f = xi_ldf32(pnx_sp0 + (-104)); loc_64_f = xi_ldf32(pnx_sp0 + (-100)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1016af84;
    case 0x1016b12cu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(struct KO *, machine_edi); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_68_f = xi_ldf32(pnx_sp0 + (-104)); loc_64_f = xi_ldf32(pnx_sp0 + (-100)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1016b12c;
    case 0x1016b12eu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(struct KO *, machine_edi); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_68_f = xi_ldf32(pnx_sp0 + (-104)); loc_64_f = xi_ldf32(pnx_sp0 + (-100)); goto E_1016b12e;
    case 0x1016b13bu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(struct KO *, machine_edi); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_a8_f = xi_ldf32(pnx_sp0 + (-168)); loc_a4_f = xi_ldf32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_68_f = xi_ldf32(pnx_sp0 + (-104)); loc_64_f = xi_ldf32(pnx_sp0 + (-100)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1016b13b;
    case 0x1016b13du: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(struct KO *, machine_edi); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_a8_f = xi_ldf32(pnx_sp0 + (-168)); loc_a4_f = xi_ldf32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_68_f = xi_ldf32(pnx_sp0 + (-104)); loc_64_f = xi_ldf32(pnx_sp0 + (-100)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); goto E_1016b13d;
    case 0x1016b155u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(struct KO *, machine_edi); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_a8_f = xi_ldf32(pnx_sp0 + (-168)); loc_a4_f = xi_ldf32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_68_f = xi_ldf32(pnx_sp0 + (-104)); loc_64_f = xi_ldf32(pnx_sp0 + (-100)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); goto E_1016b155;
    case 0x1016b159u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(struct KO *, machine_edi); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_a8_f = xi_ldf32(pnx_sp0 + (-168)); loc_a4_f = xi_ldf32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_68_f = xi_ldf32(pnx_sp0 + (-104)); loc_64_f = xi_ldf32(pnx_sp0 + (-100)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); goto E_1016b159;
    case 0x1016b16fu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(struct KO *, machine_edi); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_a8_f = xi_ldf32(pnx_sp0 + (-168)); loc_a4_f = xi_ldf32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_68_f = xi_ldf32(pnx_sp0 + (-104)); loc_64_f = xi_ldf32(pnx_sp0 + (-100)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); goto E_1016b16f;
    case 0x1016b179u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(struct KO *, machine_edi); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_a8_f = xi_ldf32(pnx_sp0 + (-168)); loc_a4_f = xi_ldf32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_68_f = xi_ldf32(pnx_sp0 + (-104)); loc_64_f = xi_ldf32(pnx_sp0 + (-100)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); goto E_1016b179;
    case 0x1016b181u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(struct KO *, machine_edi); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_a8_f = xi_ldf32(pnx_sp0 + (-168)); loc_a4_f = xi_ldf32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_68_f = xi_ldf32(pnx_sp0 + (-104)); loc_64_f = xi_ldf32(pnx_sp0 + (-100)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); goto E_1016b181;
    case 0x1016b192u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(struct KO *, machine_edi); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_a8_f = xi_ldf32(pnx_sp0 + (-168)); loc_a4_f = xi_ldf32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_68_f = xi_ldf32(pnx_sp0 + (-104)); loc_64_f = xi_ldf32(pnx_sp0 + (-100)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); goto E_1016b192;
    case 0x1016b196u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(struct KO *, machine_edi); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_a8_f = xi_ldf32(pnx_sp0 + (-168)); loc_a4_f = xi_ldf32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_68_f = xi_ldf32(pnx_sp0 + (-104)); loc_64_f = xi_ldf32(pnx_sp0 + (-100)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); goto E_1016b196;
    case 0x1016b1a7u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_a8_f = xi_ldf32(pnx_sp0 + (-168)); loc_a4_f = xi_ldf32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_68_f = xi_ldf32(pnx_sp0 + (-104)); loc_64_f = xi_ldf32(pnx_sp0 + (-100)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); goto E_1016b1a7;
    case 0x1016b1b8u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); goto E_1016b1b8;
    default: break;
    }
E_1016a990:
    xi_st32(pnx_sp0 + (-192), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-200), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(in_edi));
    t1 = ((uint32_t)(uintptr_t)self->field_0x60);
    self->field_0x1807c = (uint32_t)(0u);
;
    if (t1 == 0u)
    {
        eax = t1;
        loc_c0 = in_ebx;
        loc_c4 = in_ebp;
        loc_c8 = in_esi;
        loc_cc = in_edi;
        goto L_1016b1b8;
    }
    eax = t1;
E_1016a9b1:
    d2 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4));
    d3 = (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4));
    if (!(d2 < d3))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
E_1016a9dc:
        xi_st32(pnx_sp0 + (-120), (uint32_t)(eax));
        t5 = xi_ld32(XI_PTR(unsigned char *, arg2) + (4));
        xi_st32(pnx_sp0 + (-96), (uint32_t)(t5));
        ecx = (uint32_t)(uintptr_t)(self);
        edx = t5;
        loc_60 = t5;
        loc_78 = eax;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
E_1016a9cf:
        xi_st32(pnx_sp0 + (-96), (uint32_t)(eax));
        t4 = xi_ld32(XI_PTR(unsigned char *, arg2) + (4));
        xi_st32(pnx_sp0 + (-120), (uint32_t)(t4));
        ecx = t4;
        edx = in_edx;
        loc_60 = eax;
        loc_78 = t4;
    }
E_1016a9e7:
    *out_ecx = ecx;
    *out_edx = edx;
    d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(self->field_0x40) + (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0))) * (double)(XI_GLOBAL(float, 0x10329ce4u)));
    xi_fpush(pnx_st, pnx_top, d6);
    xi_st32(pnx_sp0 + (-216), xi_ld32(pnx_sp0 + (-204)));
    t7 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
E_1016a9f7:
    if ((int32_t)eax < 0)
    {
        loc_c0 = xi_ld32(pnx_sp0 + (-192));
        loc_c4 = xi_ld32(pnx_sp0 + (-196));
        loc_c8 = xi_ld32(pnx_sp0 + (-200));
        loc_cc = xi_ld32(pnx_sp0 + (-204));
        goto L_1016b1b8;
    }
    ebp = eax;
E_1016aa01:
    if ((int32_t)ebp >= (int32_t)(uintptr_t)(self->field_0x48))
    {
        loc_c0 = xi_ld32(pnx_sp0 + (-192));
        loc_c4 = xi_ld32(pnx_sp0 + (-196));
        loc_c8 = xi_ld32(pnx_sp0 + (-200));
        loc_cc = xi_ld32(pnx_sp0 + (-204));
        goto L_1016b1b8;
    }
E_1016aa0a:
    *out_ecx = ecx;
    d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(self->field_0x44) + (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8))) * (double)(XI_GLOBAL(float, 0x10329ce4u)));
    xi_fpush(pnx_st, pnx_top, d10);
    xi_st32(pnx_sp0 + (204), xi_ld32(pnx_sp0 + (-204)));
    t11 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t12 = (*out_ecx);
    eax = t11;
    ecx = t12;
E_1016aa1b:
    if ((int32_t)eax < 0)
    {
        loc_c0 = xi_ld32(pnx_sp0 + (-192));
        loc_c4 = xi_ld32(pnx_sp0 + (-196));
        loc_c8 = xi_ld32(pnx_sp0 + (-200));
        loc_cc = xi_ld32(pnx_sp0 + (-204));
        goto L_1016b1b8;
    }
E_1016aa25:
    if ((int32_t)eax >= (int32_t)((uint32_t)(uintptr_t)self->field_0x4c))
    {
        loc_c0 = xi_ld32(pnx_sp0 + (-192));
        loc_c4 = xi_ld32(pnx_sp0 + (-196));
        loc_c8 = xi_ld32(pnx_sp0 + (-200));
        loc_cc = xi_ld32(pnx_sp0 + (-204));
        goto L_1016b1b8;
    }
    esi = ((uint32_t)(uintptr_t)self->field_0x4c);
E_1016aa30:
    if ((self->field_0x3413a) == 0u)
    {
E_1016aa94:
        if ((int32_t)(ebp - 1u) >= 0)
        {
            ecx = ebp - 1u;
E_1016aaa1:
            t15 = (self->field_0x48) - 1u;
            xi_st32(pnx_sp0 + (-180), (uint32_t)(t15));
            if ((int32_t)ecx > (int32_t)((self->field_0x48) - 1u))
            {
                loc_b4 = t15;
            }
            else
            {
E_1016aaad:
                xi_st32(pnx_sp0 + (-180), (uint32_t)(ecx));
                loc_b4 = ecx;
            }
        }
        else
        {
E_1016aa9b:
            xi_st32(pnx_sp0 + (-180), (uint32_t)(0u));
            loc_b4 = 0u;
        }
E_1016aab1:
        if ((int32_t)(ebp + 1u) >= 0)
        {
            ecx = ebp + 1u;
E_1016aac2:
            t16 = (self->field_0x48) - 1u;
            xi_st32(pnx_sp0 + (-184), (uint32_t)(t16));
            if ((int32_t)ecx > (int32_t)((self->field_0x48) - 1u))
            {
                loc_b8 = t16;
            }
            else
            {
E_1016aace:
                xi_st32(pnx_sp0 + (-184), (uint32_t)(ecx));
                loc_b8 = ecx;
            }
        }
        else
        {
E_1016aab8:
            xi_st32(pnx_sp0 + (-184), (uint32_t)(0u));
            loc_b8 = 0u;
        }
E_1016aad2:
        if ((int32_t)(eax - 1u) >= 0)
        {
            ecx = eax - 1u;
E_1016aadd:
            if ((int32_t)ecx > (int32_t)(esi - 1u))
            {
                edx = esi - 1u;
E_1016aae4:
                ecx = edx;
            }
        }
        else
        {
E_1016aad9:
            ecx = 0u;
        }
E_1016aae6:
        eax = eax + 1u;
    }
    else
    {
E_1016aa3a:
        if ((int32_t)(ebp - 2u) >= 0)
        {
            ecx = ebp - 2u;
E_1016aa47:
            t13 = (self->field_0x48) - 1u;
            xi_st32(pnx_sp0 + (-180), (uint32_t)(t13));
            if ((int32_t)ecx > (int32_t)((self->field_0x48) - 1u))
            {
                loc_b4 = t13;
            }
            else
            {
E_1016aa53:
                xi_st32(pnx_sp0 + (-180), (uint32_t)(ecx));
                loc_b4 = ecx;
            }
        }
        else
        {
E_1016aa41:
            xi_st32(pnx_sp0 + (-180), (uint32_t)(0u));
            loc_b4 = 0u;
        }
E_1016aa57:
        if ((int32_t)(ebp + 2u) >= 0)
        {
            ecx = ebp + 2u;
E_1016aa68:
            t14 = (self->field_0x48) - 1u;
            xi_st32(pnx_sp0 + (-184), (uint32_t)(t14));
            if ((int32_t)ecx > (int32_t)((self->field_0x48) - 1u))
            {
                loc_b8 = t14;
            }
            else
            {
E_1016aa74:
                xi_st32(pnx_sp0 + (-184), (uint32_t)(ecx));
                loc_b8 = ecx;
            }
        }
        else
        {
E_1016aa5e:
            xi_st32(pnx_sp0 + (-184), (uint32_t)(0u));
            loc_b8 = 0u;
        }
E_1016aa78:
        if ((int32_t)(eax - 2u) >= 0)
        {
            ecx = eax - 2u;
E_1016aa86:
            if ((int32_t)ecx > (int32_t)(esi - 1u))
            {
                edx = esi - 1u;
E_1016aa8d:
                ecx = edx;
            }
E_1016aa8f:
            eax = eax + 2u;
        }
        else
        {
E_1016aa7f:
            eax = eax + 2u;
            ecx = 0u;
        }
    }
E_1016aae7:
    if ((int32_t)eax >= 0)
    {
E_1016aaf5:
        xi_st32(pnx_sp0 + (-176), (uint32_t)(esi - 1u));
        if ((int32_t)eax > (int32_t)(esi - 1u))
        {
            loc_b0 = esi - 1u;
        }
        else
        {
E_1016ab00:
            xi_st32(pnx_sp0 + (-176), (uint32_t)(eax));
            loc_b0 = eax;
        }
    }
    else
    {
E_1016aaeb:
        xi_st32(pnx_sp0 + (-176), (uint32_t)(0u));
        loc_b0 = 0u;
    }
E_1016ab04:
    xi_st32(pnx_sp0 + (-124), (uint32_t)(0x49742400u));
    xi_st8(pnx_sp0 + (-185), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(ecx));
    if ((int32_t)ecx > (int32_t)loc_b0)
    {
        eax = loc_b0;
    }
    else
    {
        edx = ecx;
        loc_58 = ecx;
E_1016ab23:
        eax = loc_b4;
        loc_7c = 0x49742400u;
L_1016ab27: ;
E_1016ab27:
        xi_st32(pnx_sp0 + (-112), (uint32_t)(eax));
        if ((int32_t)eax > (int32_t)loc_b8) goto L_1016b196;
        ecx = eax;
        loc_70 = eax;
L_1016ab39: ;
E_1016ab39:
        if (xi_ld32(XI_PTR(unsigned char *, ecx * 4u + ((uint32_t)(uintptr_t)self->field_0x60) + (self->field_0x48) * edx * 4u)) == 0u) goto L_1016b181;
        eax = xi_ld32(XI_PTR(unsigned char *, ecx * 4u + ((uint32_t)(uintptr_t)self->field_0x60) + (self->field_0x48) * edx * 4u));
L_1016ab4f: ;
E_1016ab4f:
        xi_st32(pnx_sp0 + (-128), (uint32_t)(eax + 4u));
        if ((xi_ld32(XI_PTR(unsigned char *, eax) + (0)) >> 8u & 0x20u) == 0u)
        {
            edx = eax + 4u;
            loc_80 = eax + 4u;
            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0)) & 0x7ffu;
E_1016ab6c:
            if ((int32_t)eax > 0)
            {
E_1016ab74:
                xi_st32(pnx_sp0 + (-92), (uint32_t)(eax));
                loc_5c = eax;
L_1016ab78: ;
E_1016ab78:
                t17 = xi_ld32(XI_PTR(unsigned char *, edx) + (4));
                xi_st32(pnx_sp0 + (-116), (uint32_t)(t17));
                if (xi_ld32(XI_PTR(unsigned char *, edx) + (4)) != 0u)
                {
                    ecx = t17;
                    loc_74 = t17;
E_1016ab87:
                    d18 = (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edx) + (0))) + (180));
                    d19 = (double)xi_ldf32(pnx_sp0 + (-120));
                    if ((xi_fsw(d18, d19, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
                    {
                        eax = xi_fsw(d18, d19, (*pnx_top), 0u, in_fswx) & 0x4100u;
                        ebp = xi_ld32(XI_PTR(unsigned char *, ecx) + (8));
                        esi = xi_ld32(XI_PTR(unsigned char *, edx) + (0));
E_1016aba3:
                        d20 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (184));
                        d21 = (double)xi_ldf32(pnx_sp0 + (-96));
                        if (!(d20 < d21))
                        {
E_1016abb8:
                            if ((self->field_0x4) != xi_ld32(XI_PTR(unsigned char *, esi) + (188)))
                            {
E_1016abc7:
                                d22 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (96)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (80)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (64)))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (112)));
                                xi_stf32(pnx_sp0 + (-144), (float)((float)(double)(float)d22));
                                d23 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (100)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (84)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (68)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (116)));
                                xi_stf32(pnx_sp0 + (-140), (float)((float)(double)(float)d23));
                                d24 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (104)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (88)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (72)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (120)));
                                xi_stf32(pnx_sp0 + (-136), (float)((float)(double)(float)d24));
                                d25 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (72)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (104)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (88)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4)))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (120)));
                                d26 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (68)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (100)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (84)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4)))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (116)));
                                d27 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (96)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (80)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (64)))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (112)));
                                xi_stf32(pnx_sp0 + (-4), (float)((float)(double)(float)d25));
                                d28 = (double)(float)xi_fr(pnx_fcw, d27 - (double)(float)d22);
                                xi_stf32(pnx_sp0 + (-168), (float)((float)d28));
                                d29 = (double)(float)xi_fr(pnx_fcw, d26 - (double)(float)d23);
                                xi_stf32(pnx_sp0 + (-164), (float)((float)d29));
                                d30 = (double)(float)xi_fr(pnx_fcw, (double)(float)d25 - (double)(float)d24);
                                xi_stf32(pnx_sp0 + (-160), (float)((float)d30));
                                d31 = xi_fr(pnx_fcw, d28 * xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(float)d25 - (double)(float)d24) * d30) + xi_fr(pnx_fcw, d29 * d29)) + xi_fr(pnx_fcw, d28 * d28))))));
                                d32 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(float)d25 - (double)(float)d24) * d30) + xi_fr(pnx_fcw, d29 * d29)) + xi_fr(pnx_fcw, d28 * d28)))));
                                xi_stf32(pnx_sp0 + (-24), (float)((float)(double)(float)d31));
                                xi_st32(pnx_sp0 + (-132), (uint32_t)(0u));
                                d33 = (double)(float)xi_fr(pnx_fcw, d29 * d32);
                                xi_stf32(pnx_sp0 + (-20), (float)((float)d33));
                                d34 = (double)(float)xi_fr(pnx_fcw, d30 * d32);
                                xi_stf32(pnx_sp0 + (-16), (float)((float)d34));
                                if ((int16_t)xi_ld16(XI_PTR(unsigned char *, ecx) + (12)) <= 0) goto L_1016b159;
                                eax = arg1;
                                loc_90_f = (double)(float)d22;
                                loc_8c_f = (double)(float)d23;
                                loc_88_f = (double)(float)d24;
                                loc_a8_f = d28;
                                loc_a4_f = d29;
                                loc_a0_f = d30;
                                loc_18_f = (double)(float)d31;
                                loc_84 = 0u;
                                loc_14_f = d33;
                                loc_10_f = d34;
L_1016acee: ;
E_1016acee:
                                t35 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (4)) + (xi_ld16(XI_PTR(unsigned char *, ebp) + (6)) & 0x7fffu) * 0xcu));
                                xi_st32(pnx_sp0 + (-48), (uint32_t)(t35));
                                t36 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (4)) + (xi_ld16(XI_PTR(unsigned char *, ebp) + (6)) & 0x7fffu) * 0xcu + 4u));
                                xi_st32(pnx_sp0 + (-44), (uint32_t)(t36));
                                t37 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (4)) + (xi_ld16(XI_PTR(unsigned char *, ebp) + (6)) & 0x7fffu) * 0xcu + 8u));
                                xi_st32(pnx_sp0 + (-40), (uint32_t)(t37));
                                t38 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) + (xi_ld16(XI_PTR(unsigned char *, ebp) + (0)) & 0x7fffu) * 0xcu;
                                d39 = xi_fr(pnx_fcw, cow_bits2f(t35) * (double)(XI_GLOBAL(float, 0x1032a3f0u)));
                                xi_st32(pnx_sp0 + (-36), (uint32_t)(t38));
                                t40 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) + (xi_ld16(XI_PTR(unsigned char *, ebp) + (2)) & 0x3fffu) * 0xcu;
                                xi_st32(pnx_sp0 + (-32), (uint32_t)(t40));
                                xi_stf32(pnx_sp0 + (-48), (float)((float)(double)(float)d39));
                                d41 = xi_fr(pnx_fcw, cow_bits2f(t36) * (double)(XI_GLOBAL(float, 0x1032a3f0u)));
                                xi_stf32(pnx_sp0 + (-44), (float)((float)(double)(float)d41));
                                t42 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) + (xi_ld16(XI_PTR(unsigned char *, ebp) + (4)) & 0x3fffu) * 0xcu;
                                d43 = xi_fr(pnx_fcw, cow_bits2f(t37) * (double)(XI_GLOBAL(float, 0x1032a3f0u)));
                                xi_st32(pnx_sp0 + (-28), (uint32_t)(t42));
                                xi_stf32(pnx_sp0 + (-40), (float)((float)(double)(float)d43));
                                d44 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d43 * loc_10_f) + xi_fr(pnx_fcw, (double)(float)d41 * loc_14_f)) + xi_fr(pnx_fcw, (double)(float)d39 * loc_18_f));
                                if (!(d44 <= (double)(XI_GLOBAL(float, 0x103295d8u))))
                                {
                                    eax = (t42 & 0xffff0000u) | (uint16_t)xi_fsw(d44, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
                                    loc_30_f = (double)(float)d39;
                                    loc_2c_f = (double)(float)d41;
                                    loc_28_f = (double)(float)d43;
                                    loc_24 = t38;
E_1016add9:
                                    d45 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_28_f * loc_a0_f) + xi_fr(pnx_fcw, loc_2c_f * loc_a4_f)) + xi_fr(pnx_fcw, loc_30_f * loc_a8_f));
                                    if (d45 == (double)(XI_GLOBAL(float, 0x103295d8u)))
                                    {
                                        x0 = d45;
E_1016b13b: ;
                                    }
                                    else
                                    {
                                        x0 = d45;
E_1016ae0f:
                                        d46 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_28_f * loc_88_f) + xi_fr(pnx_fcw, loc_2c_f * loc_8c_f)) + xi_fr(pnx_fcw, loc_30_f * loc_90_f)) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_28_f * (double)xi_ldf32(XI_PTR(unsigned char *, loc_24) + (8))) + xi_fr(pnx_fcw, loc_2c_f * (double)xi_ldf32(XI_PTR(unsigned char *, loc_24) + (4)))) + xi_fr(pnx_fcw, loc_30_f * (double)xi_ldf32(XI_PTR(unsigned char *, loc_24) + (0))))) * xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032a3f0u)) / x0));
                                        xi_stf32(pnx_sp0 + (-172), (float)((float)(double)(float)d46));
                                        if (!((double)(float)d46 < (double)(XI_GLOBAL(float, 0x103295d8u))))
                                        {
                                            eax = (loc_24 & 0xffff0000u) | (uint16_t)xi_fsw((double)(float)d46, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
                                            loc_ac_f = (double)(float)d46;
E_1016ae83:
                                            if ((xi_fsw(loc_ac_f, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
                                            {
                                                eax = xi_fsw(loc_ac_f, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 0u, in_fswx) & 0x100u;
E_1016ae9a:
                                                xi_st32(pnx_sp0 + (-208), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))));
                                                xi_st32(pnx_sp0 + (-212), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156))));
                                                d47 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_ac_f * loc_a8_f) + loc_90_f);
                                                xi_stf32(pnx_sp0 + (-156), (float)((float)d47));
                                                d48 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_ac_f * loc_a4_f) + loc_8c_f);
                                                xi_stf32(pnx_sp0 + (-152), (float)((float)d48));
                                                d49 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_ac_f * loc_a0_f) + loc_88_f);
                                                xi_stf32(pnx_sp0 + (-148), (float)((float)d49));
                                                xi_st32(pnx_sp0 + (204), xi_ld32(pnx_sp0 + (-204)));
                                                t50 = ZoneMap_IsPointInTriangle((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84)), eax, (*out_edx), 0u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
                                                eax = t50;
E_1016aedb:
                                                if ((uint8_t)eax == 0u) goto L_1016b12e;
E_1016aee3:
                                                d51 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-148)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (32))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-152)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (16)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-156)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (48)));
                                                xi_stf32(pnx_sp0 + (-108), (float)((float)(double)(float)d51));
                                                d52 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-148)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (36))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-152)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (20)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-156)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (52)));
                                                xi_stf32(pnx_sp0 + (-104), (float)((float)(double)(float)d52));
                                                d53 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-148)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (40))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-152)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (24)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-156)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (56)));
                                                xi_stf32(pnx_sp0 + (-100), (float)((float)(double)(float)d53));
                                                d54 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8)) - (double)(float)d53);
                                                d55 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4)) - (double)(float)d52);
                                                d56 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)) - (double)(float)d51);
                                                d57 = (double)xi_ldf32(pnx_sp0 + (-124));
                                                d58 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d54 * d54) + xi_fr(pnx_fcw, d55 * d55)) + xi_fr(pnx_fcw, d56 * d56));
                                                if (d57 <= d58)
                                                {
                                                    x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d54 * d54) + xi_fr(pnx_fcw, d55 * d55)) + xi_fr(pnx_fcw, d56 * d56));
                                                    goto L_1016b12c;
                                                }
                                                loc_6c_f = (double)(float)d51;
                                                loc_68_f = (double)(float)d52;
                                                loc_64_f = (double)(float)d53;
                                                x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d54 * d54) + xi_fr(pnx_fcw, d55 * d55)) + xi_fr(pnx_fcw, d56 * d56));
E_1016af84:
                                                xi_stf32(pnx_sp0 + (-124), (float)((float)(double)(float)x0));
                                                d59 = (double)xi_ldf32(pnx_sp0 + (-40));
                                                xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(cow_f2bits(loc_6c_f)));
                                                xi_st32(XI_PTR(unsigned char *, arg3) + (4), (uint32_t)(cow_f2bits(loc_68_f)));
                                                xi_st32(XI_PTR(unsigned char *, arg3) + (8), (uint32_t)(cow_f2bits(loc_64_f)));
                                                t60 = xi_ld32(pnx_sp0 + (-48));
                                                t61 = xi_ld32(pnx_sp0 + (-44));
                                                d62 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d59 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (152))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-44)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (140)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-48)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (128))));
                                                self->field_0x3413c = (float)((float)d62);
;
                                                d63 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-40)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (156))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-44)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (144)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-48)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (132))));
                                                self->field_0x34140 = (float)((float)d63);
;
                                                d64 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-40)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (160))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-44)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (148)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-48)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (136))));
                                                self->field_0x34144 = (float)((float)d64);
;
                                                self->field_0x1a114 = (uint32_t)(t60);
;
                                                t65 = xi_ld32(pnx_sp0 + (-40));
                                                self->field_0x1a118 = (uint32_t)(t61);
;
                                                self->field_0x1a11c = (uint32_t)(t65);
;
                                                t66 = (((xi_ld16(XI_PTR(unsigned char *, ebp) + (6)) >> 0xfu) * 2u | xi_ld16(XI_PTR(unsigned char *, ebp) + (4)) >> 0xfu) * 2u | xi_ld16(XI_PTR(unsigned char *, ebp) + (2)) >> 0xfu) * 2u | xi_ld16(XI_PTR(unsigned char *, ebp) + (0)) >> 0xfu;
                                                self->field_0x34148 = (uint32_t)(t66);
;
                                                t67 = (uint32_t)((int32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (164)) << 6u) >> 0xcu);
                                                self->field_0x3414c = (uint32_t)(t67);
;
                                                t68 = xi_ld32(XI_PTR(unsigned char *, esi) + (164)) >> 2u & 1u;
                                                self->field_0x34150 = (uint32_t)(t68);
;
                                                t69 = xi_ld32(XI_PTR(unsigned char *, esi) + (164));
                                                t70 = (t69 >> 0x1au & 3u) << 3u | (t69 >> 3u & 7u);
                                                self->field_0x34154 = (uint32_t)(t70);
;
                                                t71 = xi_ld32(XI_PTR(unsigned char *, esi) + (176));
                                                self->field_0x34158 = (uint32_t)(t71);
;
                                                t72 = xi_ld8(XI_PTR(unsigned char *, esi) + (172));
                                                self->field_0x3415c = (uint8_t)((uint8_t)t72);
;
                                                self->field_0x3415d = (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (173)));
;
                                                self->field_0x3415e = (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (174)));
;
                                                t73 = xi_ld8(XI_PTR(unsigned char *, esi) + (175));
                                                xi_st8(pnx_sp0 + (-185), (uint8_t)(1u));
                                                self->field_0x3415f = (uint8_t)((uint8_t)t73);
;
                                                t74 = xi_ld32(XI_PTR(unsigned char *, esi) + (168));
                                                t75 = xi_ld32(pnx_sp0 + (-116));
                                                self->field_0x1807c = (uint32_t)(t74);
;
                                                ecx = t75;
                                                loc_b4 = xi_ld32(pnx_sp0 + (-180));
                                                loc_b8 = xi_ld32(pnx_sp0 + (-184));
                                                loc_b0 = xi_ld32(pnx_sp0 + (-176));
                                                loc_58 = xi_ld32(pnx_sp0 + (-88));
                                                loc_70 = xi_ld32(pnx_sp0 + (-112));
                                                loc_80 = xi_ld32(pnx_sp0 + (-128));
                                                loc_5c = xi_ld32(pnx_sp0 + (-92));
                                                loc_74 = xi_ld32(pnx_sp0 + (-116));
                                                loc_90_f = (double)xi_ldf32(pnx_sp0 + (-144));
                                                loc_8c_f = (double)xi_ldf32(pnx_sp0 + (-140));
                                                loc_88_f = (double)xi_ldf32(pnx_sp0 + (-136));
                                                loc_a8_f = (double)xi_ldf32(pnx_sp0 + (-168));
                                                loc_a4_f = (double)xi_ldf32(pnx_sp0 + (-164));
                                                loc_a0_f = (double)xi_ldf32(pnx_sp0 + (-160));
                                                loc_18_f = (double)xi_ldf32(pnx_sp0 + (-24));
                                                loc_84 = xi_ld32(pnx_sp0 + (-132));
                                                loc_14_f = (double)xi_ldf32(pnx_sp0 + (-20));
                                                loc_10_f = (double)xi_ldf32(pnx_sp0 + (-16));
                                            }
                                        }
                                    }
                                }
L_1016b13d: ;
E_1016b13d:
                                xi_st32(pnx_sp0 + (-132), (uint32_t)(loc_84 + 1u));
                                if ((int32_t)(loc_84 + 1u) < (int16_t)xi_ld16(XI_PTR(unsigned char *, ecx) + (12)))
                                {
                                    eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ecx) + (12));
                                    ebp = ebp + 8u;
                                    loc_7c = xi_ld32(pnx_sp0 + (-124));
                                    loc_84 = loc_84 + 1u;
                                    goto L_1016acee;
                                }
E_1016b155:
                                edx = loc_80;
                                loc_7c = xi_ld32(pnx_sp0 + (-124));
                            }
                        }
                    }
                }
L_1016b159: ;
E_1016b159:
                xi_st32(pnx_sp0 + (-128), (uint32_t)(edx + 8u));
                xi_st32(pnx_sp0 + (-92), (uint32_t)(loc_5c - 1u));
                if (loc_5c != 1u)
                {
                    eax = loc_5c - 1u;
                    loc_80 = edx + 8u;
                    edx = edx + 8u;
                    loc_5c = loc_5c - 1u;
                    goto L_1016ab78;
                }
                edx = edx + 8u;
            }
        }
        else
        {
            edx = eax + 4u;
            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0)) & 0x7ffu;
E_1016ab64:
            edx = eax * 8u + edx;
        }
E_1016b16f:
        if (xi_ld32(XI_PTR(unsigned char *, edx) + (0)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, edx) + (0));
            goto L_1016ab4f;
        }
E_1016b179:
        ecx = loc_70;
        edx = loc_58;
L_1016b181: ;
E_1016b181:
        xi_st32(pnx_sp0 + (-112), (uint32_t)(ecx + 1u));
        if ((int32_t)(ecx + 1u) <= (int32_t)loc_b8)
        {
            loc_70 = ecx + 1u;
            ecx = ecx + 1u;
            goto L_1016ab39;
        }
E_1016b192:
        eax = loc_b4;
L_1016b196: ;
E_1016b196:
        xi_st32(pnx_sp0 + (-88), (uint32_t)(edx + 1u));
        if ((int32_t)(edx + 1u) <= (int32_t)loc_b0)
        {
            loc_58 = edx + 1u;
            edx = edx + 1u;
            goto L_1016ab27;
        }
    }
E_1016b1a7:
    *out_ebx = xi_ld32(pnx_sp0 + (-192));
    *out_esi = xi_ld32(pnx_sp0 + (-200));
    *out_edi = xi_ld32(pnx_sp0 + (-204));
    *out_ebp = xi_ld32(pnx_sp0 + (-196));
    return (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-185));
L_1016b12c: ;
E_1016b12c:
L_1016b12e: ;
E_1016b12e:
    ecx = xi_ld32(pnx_sp0 + (-116));
    loc_b4 = xi_ld32(pnx_sp0 + (-180));
    loc_b8 = xi_ld32(pnx_sp0 + (-184));
    loc_b0 = xi_ld32(pnx_sp0 + (-176));
    loc_58 = xi_ld32(pnx_sp0 + (-88));
    loc_70 = xi_ld32(pnx_sp0 + (-112));
    loc_80 = xi_ld32(pnx_sp0 + (-128));
    loc_5c = xi_ld32(pnx_sp0 + (-92));
    loc_74 = xi_ld32(pnx_sp0 + (-116));
    loc_90_f = (double)xi_ldf32(pnx_sp0 + (-144));
    loc_8c_f = (double)xi_ldf32(pnx_sp0 + (-140));
    loc_88_f = (double)xi_ldf32(pnx_sp0 + (-136));
    loc_a8_f = (double)xi_ldf32(pnx_sp0 + (-168));
    loc_a4_f = (double)xi_ldf32(pnx_sp0 + (-164));
    loc_a0_f = (double)xi_ldf32(pnx_sp0 + (-160));
    loc_18_f = (double)xi_ldf32(pnx_sp0 + (-24));
    loc_84 = xi_ld32(pnx_sp0 + (-132));
    loc_14_f = (double)xi_ldf32(pnx_sp0 + (-20));
    loc_10_f = (double)xi_ldf32(pnx_sp0 + (-16));
    goto L_1016b13d;
L_1016b1b8: ;
E_1016b1b8:
    *out_ebx = loc_c0;
    *out_esi = loc_c8;
    *out_edi = loc_cc;
    *out_ebp = loc_c4;
    return eax & 0xffffff00u;
    return eax;
}
