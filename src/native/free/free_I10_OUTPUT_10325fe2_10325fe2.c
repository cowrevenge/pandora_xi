/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10325fe2.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_I10_OUTPUT_10325fe2_10325fe2.h"
#include "free_multtenpow12_1032657c_1032657c.h"
#include "fn_10317500_10317500.h"
#include "free_add_12_10325e62_10325e62.h"
#include "free_ld12mul_1032635c_1032635c.h"
#include "free_shl_12_10325ec0_10325ec0.h"
#include "free_shr_12_10325eee_10325eee.h"

uint32_t free_I10_OUTPUT_10325fe2(uint32_t pnx_entry, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, uint32_t arg_0x14, uint32_t arg_0x18, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_30;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x1032603eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1032603e;
    case 0x10326044u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_10326044;
    case 0x10326048u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_10326048;
    case 0x10326050u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_10326050;
    case 0x10326054u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_10326054;
    case 0x10326059u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10326059;
    case 0x1032606eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_1032606e;
    case 0x10326073u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10326073;
    case 0x10326081u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10326081;
    case 0x10326087u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10326087;
    case 0x1032608fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1032608f;
    case 0x10326096u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10326096;
    case 0x1032609bu: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1032609b;
    case 0x103260a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_103260a3;
    case 0x103260a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_103260a9;
    case 0x103260b0u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_103260b0;
    case 0x103260b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_103260b4;
    case 0x103260bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_103260ba;
    case 0x103260bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_103260bf;
    case 0x103260c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_103260c8;
    case 0x103260ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_103260ce;
    case 0x103260d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_103260d7;
    case 0x103260dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_103260dc;
    case 0x103260e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_103260e5;
    case 0x103260edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_103260ed;
    case 0x10326133u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10326133;
    case 0x1032613eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1032613e;
    case 0x1032614cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1032614c;
    case 0x1032614eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1032614e;
    case 0x10326157u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10326157;
    case 0x10326163u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10326163;
    case 0x10326168u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10326168;
    case 0x1032616bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1032616b;
    case 0x10326170u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10326170;
    case 0x10326173u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10326173;
    case 0x10326189u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10326189;
    case 0x10326192u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10326192;
    case 0x10326198u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10326198;
    case 0x1032619cu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1032619c;
    case 0x103261a6u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_103261a6;
    case 0x103261afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_103261af;
    case 0x103261b3u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_103261b3;
    case 0x103261c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_103261c0;
    case 0x103261c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_103261c3;
    case 0x103261d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_103261d5;
    case 0x103261deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_103261de;
    case 0x103261ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_103261eb;
    case 0x103261f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_103261f4;
    case 0x1032620du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1032620d;
    case 0x10326210u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10326210;
    case 0x1032621du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1032621d;
    case 0x10326221u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10326221;
    case 0x10326226u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10326226;
    case 0x1032622cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1032622c;
    case 0x10326230u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10326230;
    case 0x10326234u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10326234;
    case 0x10326236u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10326236;
    case 0x10326245u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10326245;
    case 0x10326248u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10326248;
    case 0x1032624du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1032624d;
    case 0x10326251u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10326251;
    case 0x10326256u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10326256;
    case 0x10326259u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10326259;
    case 0x1032625du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1032625d;
    case 0x1032626cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1032626c;
    default: break;
    }

    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_esi));
    t1 = arg_0xc;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_edi));
    t2 = arg_0x18;
    xi_st8(pnx_sp0 + (-32), (uint8_t)(0xccu));
    xi_st8(pnx_sp0 + (-31), (uint8_t)(0xccu));
    xi_st8(pnx_sp0 + (-30), (uint8_t)(0xccu));
    xi_st8(pnx_sp0 + (-29), (uint8_t)(0xccu));
    xi_st8(pnx_sp0 + (-28), (uint8_t)(0xccu));
    xi_st8(pnx_sp0 + (-27), (uint8_t)(0xccu));
    xi_st8(pnx_sp0 + (-26), (uint8_t)(0xccu));
    xi_st8(pnx_sp0 + (-25), (uint8_t)(0xccu));
    xi_st8(pnx_sp0 + (-24), (uint8_t)(0xccu));
    xi_st8(pnx_sp0 + (-23), (uint8_t)(0xccu));
    xi_st8(pnx_sp0 + (-22), (uint8_t)(0xfbu));
    xi_st8(pnx_sp0 + (-21), (uint8_t)(0x3fu));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(1u));
    if ((t1 & 0x8000u) == 0u)
    {
        ecx = t1 & 0x8000u;
        edx = t1 & 0x7fffu;
        ebx = t2;
    E_10326044: ;
        xi_st8(XI_PTR(unsigned char *, ebx + 2u), (uint8_t)(0x20u));
    }
    else
    {
        ecx = t1 & 0x8000u;
        edx = t1 & 0x7fffu;
        ebx = t2;
    E_1032603e: ;
        xi_st8(XI_PTR(unsigned char *, ebx + 2u), (uint8_t)(0x2du));
    }
    E_10326048: ;
    if ((uint16_t)edx != 0u)
    {
        edi = arg_0x8;
        goto L_1032606e;
    }
    edi = arg_0x8;
    E_10326050: ;
    if (edi != 0u) goto L_1032606e;
    E_10326054: ;
    t3 = arg_0x4;
    if (t3 != edi) goto L_1032606e;
L_10326059: ;
    E_10326059: ;
    t16 = xi_ld16(XI_PTR(unsigned char *, ebx));
    xi_st16(XI_PTR(unsigned char *, ebx), (uint16_t)(0u));
    xi_st8(XI_PTR(unsigned char *, ebx + 2u), (uint8_t)(0x20u));
    xi_st8(XI_PTR(unsigned char *, ebx + 3u), (uint8_t)(1u));
    xi_st8(XI_PTR(unsigned char *, ebx + 4u), (uint8_t)(0x30u));
L_1032626c: ;
    E_1032626c: ;
    t41 = xi_ld8(XI_PTR(unsigned char *, ebx + 5u));
    xi_st8(XI_PTR(unsigned char *, ebx + 5u), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(1u));
    eax = 1u;
L_10326248: ;
    E_10326248: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-40));
    *out_edi = xi_ld32(pnx_sp0 + (-44));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    return eax;
L_1032606e: ;
    E_1032606e: ;
    if ((uint16_t)edx != 0x7fffu) goto L_103260ed;
    E_10326073: ;
    xi_st16(XI_PTR(unsigned char *, ebx), (uint16_t)(1u));
    if (edi != 0x80000000u) goto L_10326087;
    E_10326081: ;
    t4 = arg_0x4;
    if (t4 == 0u) goto L_10326096;
L_10326087: ;
    E_10326087: ;
    if ((edi & 0x40000000u) != 0u) goto L_10326096;
    E_1032608f: ;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x1034b424u));
    loc_30 = 0x1034b424u;
L_103260dc: ;
    E_103260dc: ;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(ebx + 4u));
    *out_edi = edi;
    { xi_st32(pnx_sp0 + (-48), (uint32_t)(loc_30)); xi_st32(pnx_sp0 + (-44), (uint32_t)(xi_ld32(pnx_sp0 + (-44)))); fn_10317500(XI_CAST(unsigned char *, (*out_ecx)), ebx + 4u, (*out_eax), (*out_edi), edx, (pnx_sp0_src - 0x38u), &pnx_callee_edi); }
    E_103260e5: ;
    xi_st8(XI_PTR(unsigned char *, ebx + 3u), (uint8_t)(6u));
L_103260ce: ;
    E_103260ce: ;
    t7 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    loc_8 = 0u;
L_10326245: ;
    E_10326245: ;
    eax = loc_8;
    goto L_10326248;
L_10326096: ;
    E_10326096: ;
    if ((uint16_t)ecx == 0u) goto L_103260b0;
    E_1032609b: ;
    if (edi != 0xc0000000u) goto L_103260b0;
    E_103260a3: ;
    t5 = arg_0x4;
    if (t5 != 0u) goto L_103260d7;
    E_103260a9: ;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x1034b41cu));
    loc_30 = 0x1034b41cu;
L_103260bf: ;
    E_103260bf: ;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(ebx + 4u));
    *out_edi = edi;
    { xi_st32(pnx_sp0 + (-48), (uint32_t)(loc_30)); xi_st32(pnx_sp0 + (-44), (uint32_t)(xi_ld32(pnx_sp0 + (-44)))); fn_10317500(XI_CAST(unsigned char *, (*out_ecx)), ebx + 4u, (*out_eax), (*out_edi), edx, (pnx_sp0_src - 0x38u), &pnx_callee_edi); }
    E_103260c8: ;
    xi_st8(XI_PTR(unsigned char *, ebx + 3u), (uint8_t)(5u));
    goto L_103260ce;
L_103260b0: ;
    E_103260b0: ;
    if (edi != 0x80000000u) goto L_103260d7;
    E_103260b4: ;
    t6 = arg_0x4;
    if (t6 != 0u) goto L_103260d7;
    E_103260ba: ;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x1034b414u));
    loc_30 = 0x1034b414u;
    goto L_103260bf;
L_103260d7: ;
    E_103260d7: ;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x1034b40cu));
    loc_30 = 0x1034b40cu;
    goto L_103260dc;
L_103260ed: ;
    E_103260ed: ;
    t8 = xi_ld16(pnx_sp0 + (-20));
    xi_st16(pnx_sp0 + (-20), (uint16_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(1u));
    xi_st16(pnx_sp0 + (-10), (uint16_t)((uint16_t)edx));
    xi_st32(pnx_sp0 + (-14), (uint32_t)(edi));
    t9 = arg_0x4;
    xi_st32(pnx_sp0 + (-18), (uint32_t)(t9));
    t10 = -(uint32_t)(int16_t)(uint32_t)((int32_t)((uint16_t)edx * 0x4d10u + (edi >> 0x18u) * 0x9au + ((uint16_t)edx >> 8u) * 0x4du - 0x134312f4u) >> 0x10u);
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t10));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
    *out_ecx = (edi >> 0x18u) * 0x9au + ((uint16_t)edx >> 8u) * 0x4du;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-44), (uint32_t)(xi_ld32(pnx_sp0 + (-44)))); free_multtenpow12_1032657c((uint32_t)(pnx_sp0_src + (uint32_t)(-20)), 1u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x3cu), t10, out_edx); }
    t11 = (*out_ecx);
    t12 = (*out_edx);
    ecx = t11;
    esi = (uint32_t)((int32_t)((uint16_t)edx * 0x4d10u + (edi >> 0x18u) * 0x9au + ((uint16_t)edx >> 8u) * 0x4du - 0x134312f4u) >> 0x10u);
    edx = t12;
    E_10326133: ;
    t13 = xi_ld16(pnx_sp0 + (-10));
    if ((uint16_t)t13 >= 0x3fffu)
    {
    E_1032613e: ;
        xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
        xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
        *out_edx = edx;
        { xi_st32(pnx_sp0 + (-44), (uint32_t)(xi_ld32(pnx_sp0 + (-44)))); xi_st32(pnx_sp0 + (-40), (uint32_t)(xi_ld32(pnx_sp0 + (-40)))); pnx_callee_eax = (*out_eax); (free_ld12mul_1032635c(0u, XI_CAST(unsigned char *, ecx), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x38u), (uint32_t)(pnx_sp0_src + (uint32_t)(-20)), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t14 = (*out_edx);
        edx = t14;
        esi = esi + 1u;
    E_1032614c: ;
        ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
    }
    E_1032614e: ;
    t15 = (uint8_t)arg_0x14;
    xi_st16(XI_PTR(unsigned char *, ebx), (uint16_t)((uint16_t)esi));
    if (!(t15 & 1u)) goto L_10326168;
    E_10326157: ;
    if ((int32_t)((uint32_t)(int16_t)esi + arg_0x10) > 0)
    {
        edi = (uint32_t)(int16_t)esi + arg_0x10;
        goto L_1032616b;
    }
    E_10326163: ;
    goto L_10326059;
L_10326168: ;
    E_10326168: ;
    edi = arg_0x10;
L_1032616b: ;
    E_1032616b: ;
    if ((int32_t)edi > 21)
    {
    E_10326170: ;
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0x15u));
        edi = 0x15u;
    }
    E_10326173: ;
    t17 = xi_ld16(pnx_sp0 + (-10));
    t18 = xi_ld16(pnx_sp0 + (-10));
    xi_st16(pnx_sp0 + (-10), (uint16_t)(0u));
    arg_0x18 = 8u;
    esi = t18 - 0x3ffeu;
L_10326189: ;
    E_10326189: ;
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); (free_shl_12_10325ec0((uint32_t)(pnx_sp0_src + (uint32_t)(-20)), (*out_esi), &pnx_callee_eax, out_ecx), pnx_callee_eax); }
    t19 = (*out_edx);
    edx = t19;
    E_10326192: ;
    t20 = arg_0x18;
    arg_0x18 = t20 - 1u;
    if (t20 != 1u)
    {
        ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-20));
        goto L_10326189;
    }
    E_10326198: ;
    if ((int32_t)esi < 0)
    {
    E_1032619c: ;
        if ((int32_t)(uint8_t)-esi <= 0) goto L_103261b3;
        esi = (uint8_t)-esi;
L_103261a6: ;
    E_103261a6: ;
        xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); pnx_callee_edi = (*out_edi); pnx_callee_esi = (*out_esi); (free_shr_12_10325eee((uint32_t)(pnx_sp0_src + (uint32_t)(-20)), (*out_ecx), (*out_edx), &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_esi), pnx_callee_eax); }
        t21 = (*out_edx);
        edx = t21;
    E_103261af: ;
        if (esi != 1u)
        {
            esi = esi - 1u;
            goto L_103261a6;
        }
    }
L_103261b3: ;
    E_103261b3: ;
    arg_0x18 = ebx + 4u;
    if ((int32_t)(edi + 1u) <= 0)
    {
        eax = ebx + 4u;
        ecx = edi + 1u;
    }
    else
    {
        ecx = edi + 1u;
    E_103261c0: ;
        arg_0x10 = ecx;
L_103261c3: ;
    E_103261c3: ;
        esi = (uint32_t)(pnx_sp0_src + (uint32_t)(-20));
        edi = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
        xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi))));
        xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi))));
        xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
        xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi))));
        *out_ecx = ecx;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); (free_shl_12_10325ec0(xi_ld32(pnx_sp0 + (-48)), (*out_esi), &pnx_callee_eax, out_ecx), pnx_callee_eax); }
        t22 = (*out_ecx);
        t23 = (*out_edx);
        ecx = t22;
        edx = t23;
    E_103261d5: ;
        xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
        *out_ecx = ecx;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); (free_shl_12_10325ec0((uint32_t)(pnx_sp0_src + (uint32_t)(-20)), (*out_esi), &pnx_callee_eax, out_ecx), pnx_callee_eax); }
        t24 = (*out_ecx);
        t25 = (*out_edx);
        ecx = t24;
        edx = t25;
    E_103261de: ;
        xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
        xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
        *out_ecx = ecx;
        *out_edx = edx;
        { xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20)))); xi_st32(pnx_sp0 + (-48), (uint32_t)(xi_ld32(pnx_sp0 + (-48)))); xi_st32(pnx_sp0 + (-44), (uint32_t)(xi_ld32(pnx_sp0 + (-44)))); xi_st32(pnx_sp0 + (-40), (uint32_t)(xi_ld32(pnx_sp0 + (-40)))); free_add_12_10325e62(XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-20)), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), (*out_edi), (*out_edx), (pnx_sp0_src - 0x40u), &pnx_callee_eax, out_ecx, out_edx); }
        t26 = (*out_ecx);
        t27 = (*out_edx);
        ecx = t26;
        edx = t27;
    E_103261eb: ;
        xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-20));
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t28 = (free_shl_12_10325ec0((uint32_t)(pnx_sp0_src + (uint32_t)(-20)), (*out_esi), &pnx_callee_eax, out_ecx), pnx_callee_eax); }
        t29 = (*out_edx);
        eax = t28;
        edx = t29;
    E_103261f4: ;
        t30 = xi_ld8(pnx_sp0 + (-9));
        t31 = xi_ld8(pnx_sp0 + (-9));
        t32 = arg_0x18;
        xi_st8(pnx_sp0 + (-9), (uint8_t)(0u));
        t33 = arg_0x18;
        arg_0x18 = t33 + 1u;
        t34 = arg_0x10;
        arg_0x10 = t34 - 1u;
        xi_st8(XI_PTR(unsigned char *, t32), (uint8_t)((uint8_t)((uint8_t)t31 + 0x30u)));
        if (t34 != 1u)
        {
            ecx = t32;
            goto L_103261c3;
        }
        ecx = t32;
    E_1032620d: ;
        eax = arg_0x18;
    }
    E_10326210: ;
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, eax - 1u)) < 53)
    {
        eax = eax - 2u;
        ecx = ebx + 4u;
        goto L_1032624d;
    }
    eax = eax - 2u;
    ecx = ebx + 4u;
L_1032621d: ;
    E_1032621d: ;
    if (eax < ecx) goto L_10326230;
    E_10326221: ;
    t35 = xi_ld8(XI_PTR(unsigned char *, eax));
    if ((uint8_t)t35 != 0x39u) goto L_1032622c;
    E_10326226: ;
    xi_st8(XI_PTR(unsigned char *, eax), (uint8_t)(0x30u));
    eax = eax - 1u;
    goto L_1032621d;
L_1032622c: ;
    E_1032622c: ;
    if (eax >= ecx) goto L_10326234;
L_10326230: ;
    E_10326230: ;
    t36 = xi_ld16(XI_PTR(unsigned char *, ebx));
    xi_st16(XI_PTR(unsigned char *, ebx), (uint16_t)((uint16_t)(t36 + 1u)));
    eax = eax + 1u;
L_10326234: ;
    E_10326234: ;
    t37 = xi_ld8(XI_PTR(unsigned char *, eax));
    xi_st8(XI_PTR(unsigned char *, eax), (uint8_t)((uint8_t)(t37 + 1u)));
L_10326236: ;
    E_10326236: ;
    xi_st8(XI_PTR(unsigned char *, ebx + 3u), (uint8_t)((uint8_t)((uint8_t)((uint8_t)eax - (uint8_t)ebx) - 3u)));
    t39 = xi_ld8(XI_PTR(unsigned char *, ebx + (uint32_t)(int8_t)((uint8_t)((uint8_t)eax - (uint8_t)ebx) - 3u) + 4u));
    xi_st8(XI_PTR(unsigned char *, ebx + (uint32_t)(int8_t)((uint8_t)((uint8_t)eax - (uint8_t)ebx) - 3u) + 4u), (uint8_t)(0u));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    goto L_10326245;
L_1032624d: ;
    E_1032624d: ;
    if (eax < ecx) goto L_1032625d;
    E_10326251: ;
    t38 = xi_ld8(XI_PTR(unsigned char *, eax));
    if ((uint8_t)t38 != 0x30u) goto L_10326259;
    E_10326256: ;
    eax = eax - 1u;
    goto L_1032624d;
L_10326259: ;
    E_10326259: ;
    if (eax >= ecx) goto L_10326236;
L_1032625d: ;
    E_1032625d: ;
    t40 = xi_ld16(XI_PTR(unsigned char *, ebx));
    xi_st16(XI_PTR(unsigned char *, ebx), (uint16_t)(0u));
    xi_st8(XI_PTR(unsigned char *, ebx + 2u), (uint8_t)(0x20u));
    xi_st8(XI_PTR(unsigned char *, ebx + 3u), (uint8_t)(1u));
    xi_st8(XI_PTR(unsigned char *, ecx), (uint8_t)(0x30u));
    goto L_1032626c;
    return 0u;
}
