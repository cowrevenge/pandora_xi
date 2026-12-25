/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ace60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshPointsSave_102ace60.h"
#include "fn_10311f70_10311f70.h"
#include "fn_10312031_10312031.h"
#include "sqIOWrite_10292200.h"
#include "sqVtxSave_102a9dd0.h"
#include "sq_debug_printf_102858b0.h"

void sqshPointsSave(uint32_t pnx_entry, unsigned char *self, uint32_t arg2, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x84u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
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
    case 0x102ace74u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-88)); in_esi = xi_ld32(pnx_sp0 + (-84)); *out_edi = xi_ld32(pnx_sp0 + (-88)); *out_esi = xi_ld32(pnx_sp0 + (-84)); goto E_102ace74;
    case 0x102ace7fu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-88)); in_esi = xi_ld32(pnx_sp0 + (-84)); *out_edi = xi_ld32(pnx_sp0 + (-88)); *out_esi = xi_ld32(pnx_sp0 + (-84)); goto E_102ace7f;
    case 0x102ace87u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-88)); in_esi = xi_ld32(pnx_sp0 + (-84)); *out_edi = xi_ld32(pnx_sp0 + (-88)); *out_esi = xi_ld32(pnx_sp0 + (-84)); goto E_102ace87;
    case 0x102aceaeu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-88)); in_esi = xi_ld32(pnx_sp0 + (-84)); *out_edi = xi_ld32(pnx_sp0 + (-88)); *out_esi = xi_ld32(pnx_sp0 + (-84)); goto E_102aceae;
    case 0x102acecfu: eax = (*out_eax); ecx = (*out_ecx); edi = machine_edi; goto E_102acecf;
    case 0x102aced4u: eax = (*out_eax); ecx = (*out_ecx); edi = machine_edi; goto E_102aced4;
    case 0x102aced6u: eax = (*out_eax); ecx = (*out_ecx); edi = machine_edi; goto E_102aced6;
    case 0x102acf13u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-88)); in_esi = xi_ld32(pnx_sp0 + (-84)); *out_edi = xi_ld32(pnx_sp0 + (-88)); *out_esi = xi_ld32(pnx_sp0 + (-84)); goto E_102acf13;
    default: break;
    }
E_102ace60:
    xi_st32(pnx_sp0 + (-84), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(in_edi));
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (52)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (52));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        goto L_102acf13;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (52));
    edi = arg_0x4;
E_102ace74:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (20)) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
        goto L_102acf13;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
E_102ace7f:
    if (arg2 != 0u) goto L_102aceae;
E_102ace87:
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0xebu));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x103bec10u));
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
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_102aceae: ;
E_102aceae:
    xi_st32(pnx_sp0 + (-92), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    arg_0x4 = (uint32_t)(1u);
    pnx_esp = pnx_sp0_src - 0x58u;
    *out_eax = sqIOWrite(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), 4u, 1u, arg2, in_df, in_ebp, in_ebx, edi, (*out_edx), in_esi, in_ebx, edi, in_esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (52)) == 0u)
    {
E_102aced4:
        eax = 0u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (52));
E_102acecf:
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
    }
E_102aced6:
    xi_st32(pnx_sp0 + (-92), (uint32_t)(eax));
    t4 = arg_0x4;
    xi_st32(pnx_sp0 + (-96), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x103becc8u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80))));
    *out_ecx = t4;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-80));
    pnx_esp = pnx_sp0_src - 0x54u;
    *out_eax = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-80)), 0x103becc8u, in_ebp, (*out_edx), in_esi, in_esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (-108), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(0x50u));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-120), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-80));
    *out_edx = t6;
    pnx_esp = pnx_sp0_src - 0x68u;
    t7 = sqIOWrite(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-80)), 1u, 0x50u, arg2, in_df, in_ebp, in_ebx, edi, (*out_edx), in_esi, in_ebx, edi, in_esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t8 = (*out_edx);
    xi_st32(pnx_sp0 + (-124), (uint32_t)(arg2));
    t9 = xi_ld32(XI_PTR(unsigned char *, edi) + (52));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(t9));
    *out_ecx = t9;
    *out_edx = t8;
    pnx_esp = pnx_sp0_src - 0x58u;
    t10 = sqVtxSave(t9, arg2, 0u, 0u, edi, (*out_edx), 0u, (pnx_esp - 0x2cu), t9, arg2, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    xi_st32(pnx_sp0 + (-132), (uint32_t)(arg2));
    *out_edi = edi;
    pnx_esp = pnx_sp0_src - 0x78u;
    *out_eax = fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), arg2, edi, t12, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    *out_esi = xi_ld32(pnx_sp0 + (-84));
    *out_edi = xi_ld32(pnx_sp0 + (-88));
    return;
L_102acf13: ;
E_102acf13:
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0xe8u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x103bec10u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x103b379cu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    t13 = sq_debug_printf(0x103b379cu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t14 = (*out_ecx);
    t15 = (*out_edx);
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0x103beb6cu));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0x103beaa4u));
    pnx_esp = pnx_sp0_src - 0x64u;
    *out_eax = sq_debug_printf(0x103beaa4u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}
