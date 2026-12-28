/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ac2a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshTriStripSave_102ac2a0.h"
#include "fn_10311f70_10311f70.h"
#include "fn_10312031_10312031.h"
#include "sqIOWrite_10292200.h"
#include "sqVtxSave_102a9dd0.h"
#include "sq_debug_printf_102858b0.h"

void sqshTriStripSave(uint32_t pnx_entry, unsigned char *self, uint32_t arg2, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8cu;
uint32_t eax;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx = in_edx;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x102ac2b4u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-88)); in_esi = xi_ld32(pnx_sp0 + (-84)); *out_edi = xi_ld32(pnx_sp0 + (-88)); *out_esi = xi_ld32(pnx_sp0 + (-84)); goto E_102ac2b4;
    case 0x102ac2bfu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-88)); in_esi = xi_ld32(pnx_sp0 + (-84)); *out_edi = xi_ld32(pnx_sp0 + (-88)); *out_esi = xi_ld32(pnx_sp0 + (-84)); goto E_102ac2bf;
    case 0x102ac2c7u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-88)); in_esi = xi_ld32(pnx_sp0 + (-84)); *out_edi = xi_ld32(pnx_sp0 + (-88)); *out_esi = xi_ld32(pnx_sp0 + (-84)); goto E_102ac2c7;
    case 0x102ac2eeu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-88)); in_esi = xi_ld32(pnx_sp0 + (-84)); *out_edi = xi_ld32(pnx_sp0 + (-88)); *out_esi = xi_ld32(pnx_sp0 + (-84)); goto E_102ac2ee;
    case 0x102ac30fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; goto E_102ac30f;
    case 0x102ac314u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; goto E_102ac314;
    case 0x102ac316u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; goto E_102ac316;
    case 0x102ac357u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102ac357;
    case 0x102ac374u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102ac374;
    case 0x102ac392u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-88)); in_esi = xi_ld32(pnx_sp0 + (-84)); *out_edi = xi_ld32(pnx_sp0 + (-88)); *out_esi = xi_ld32(pnx_sp0 + (-84)); goto E_102ac392;
    default: break;
    }
E_102ac2a0:
    xi_st32(pnx_sp0 + (-84), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(in_edi));
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (52)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (52));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        goto L_102ac392;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (52));
    edi = arg_0x4;
E_102ac2b4:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (20)) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
        goto L_102ac392;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
E_102ac2bf:
    if (arg2 != 0u) goto L_102ac2ee;
E_102ac2c7:
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0x4c9u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x103be980u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x103b379cu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    t1 = sq_debug_printf(0x103b379cu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0x103bebacu));
    pnx_esp = pnx_sp0_src - 0x60u;
    *out_eax = sq_debug_printf(0x103bebacu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_102ac2ee: ;
E_102ac2ee:
    xi_st32(pnx_sp0 + (-92), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    arg_0x4 = (uint32_t)(2u);
    pnx_esp = pnx_sp0_src - 0x58u;
    *out_eax = sqIOWrite(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), 4u, 1u, arg2, in_df, in_ebp, ebx, edi, edx, in_esi, ebx, edi, in_esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (52)) == 0u)
    {
E_102ac314:
        eax = 0u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (52));
E_102ac30f:
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
    }
E_102ac316:
    xi_st32(pnx_sp0 + (-92), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(eax));
    t4 = xi_ld32(XI_PTR(unsigned char *, edi) + (76));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t4));
    t5 = xi_ld32(XI_PTR(unsigned char *, edi) + (68));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(t5));
    t6 = arg_0x4;
    xi_st32(pnx_sp0 + (-108), (uint32_t)(t6));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(0x103beb74u));
    xi_st32(pnx_sp0 + (-116), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80))));
    *out_ebx = edi + 0x4cu;
    *out_eax = t6;
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-80));
    pnx_esp = pnx_sp0_src - 0x60u;
    t7 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-80)), 0x103beb74u, in_ebp, edx, in_esi, in_esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t8 = (*out_ecx);
    xi_st32(pnx_sp0 + (-120), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(0x50u));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-132), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80))));
    *out_ecx = t8;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-80));
    pnx_esp = pnx_sp0_src - 0x74u;
    *out_eax = sqIOWrite(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-80)), 1u, 0x50u, arg2, in_df, in_ebp, ebx, edi, edx, in_esi, ebx, edi, in_esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    xi_st32(pnx_sp0 + (-136), (uint32_t)(arg2));
    t11 = xi_ld32(XI_PTR(unsigned char *, edi) + (52));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(t11));
    *out_eax = t11;
    *out_ecx = t9;
    *out_edx = t10;
    pnx_esp = pnx_sp0_src - 0x64u;
    t12 = sqVtxSave(t11, arg2, in_ebp, ebx, edi, edx, 0u, (pnx_esp - 0x2cu), t11, arg2, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if ((uint8_t)t12 == 0u)
    {
        eax = t12;
        ecx = t13;
        edx = t14;
    }
    else
    {
        eax = t12;
        ecx = t13;
        edx = t14;
        ebx = edi + 0x4cu;
E_102ac357:
        xi_st32(pnx_sp0 + (-96), (uint32_t)(arg2));
        xi_st32(pnx_sp0 + (-100), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-104), (uint32_t)(4u));
        xi_st32(pnx_sp0 + (-108), (uint32_t)(ebx));
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
        t15 = sqIOWrite(0u, XI_CAST(unsigned char *, (*out_ecx)), ebx, 4u, 1u, arg2, in_df, in_ebp, ebx, edi, edx, in_esi, ebx, edi, in_esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        xi_st32(pnx_sp0 + (-112), (uint32_t)(arg2));
        xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-116), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (0))));
        xi_st32(pnx_sp0 + (-120), (uint32_t)(4u));
        t16 = xi_ld32(XI_PTR(unsigned char *, edi) + (72));
        xi_st32(pnx_sp0 + (-124), (uint32_t)(t16));
        *out_ecx = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
        *out_edx = t16;
        t17 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
        pnx_esp = pnx_sp0_src - 0x6cu;
        t18 = sqIOWrite(0u, XI_CAST(unsigned char *, (*out_ecx)), t16, 4u, t17, arg2, in_df, in_ebp, ebx, edi, edx, in_esi, ebx, edi, in_esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t19 = (*out_ecx);
        t20 = (*out_edx);
        eax = t18;
        ecx = t19;
        edx = t20;
    }
E_102ac374:
    xi_st32(pnx_sp0 + (-96), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(edi + 0x50u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    t21 = sqIOWrite(0u, XI_CAST(unsigned char *, (*out_ecx)), edi + 0x50u, 4u, 1u, arg2, in_df, in_ebp, ebx, edi, edx, in_esi, ebx, edi, in_esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t22 = (*out_ecx);
    t23 = (*out_edx);
    xi_st32(pnx_sp0 + (-112), (uint32_t)(arg2));
    *out_edi = edi + 0x50u;
    pnx_esp = pnx_sp0_src - 0x64u;
    *out_eax = fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), arg2, edi, t23, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = xi_ld32(pnx_sp0 + (-92));
    *out_esi = xi_ld32(pnx_sp0 + (-84));
    *out_edi = xi_ld32(pnx_sp0 + (-88));
    return;
L_102ac392: ;
E_102ac392:
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0x4c6u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x103be980u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x103b379cu));
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    t24 = sq_debug_printf(0x103b379cu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t25 = (*out_ecx);
    t26 = (*out_edx);
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0x103beb6cu));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0x103beaa4u));
    *out_ebx = in_ebx;
    pnx_esp = pnx_sp0_src - 0x64u;
    *out_eax = sq_debug_printf(0x103beaa4u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}
