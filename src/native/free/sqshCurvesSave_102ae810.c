/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ae810.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshCurvesSave_102ae810.h"
#include "fn_10311f70_10311f70.h"
#include "fn_10312031_10312031.h"
#include "sqVtxSave_102a9dd0.h"
#include "sq_debug_printf_102858b0.h"

void sqshCurvesSave(uint32_t pnx_entry, unsigned char *self, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[240];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 200;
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
    case 0x102ae824u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-88)); in_esi = xi_ld32(pnx_sp0 + (-84)); *out_edi = xi_ld32(pnx_sp0 + (-88)); *out_esi = xi_ld32(pnx_sp0 + (-84)); goto E_102ae824;
    case 0x102ae82fu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-88)); in_esi = xi_ld32(pnx_sp0 + (-84)); *out_edi = xi_ld32(pnx_sp0 + (-88)); *out_esi = xi_ld32(pnx_sp0 + (-84)); goto E_102ae82f;
    case 0x102ae837u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-88)); in_esi = xi_ld32(pnx_sp0 + (-84)); *out_edi = xi_ld32(pnx_sp0 + (-88)); *out_esi = xi_ld32(pnx_sp0 + (-84)); goto E_102ae837;
    case 0x102ae85eu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-88)); in_esi = xi_ld32(pnx_sp0 + (-84)); *out_edi = xi_ld32(pnx_sp0 + (-88)); *out_esi = xi_ld32(pnx_sp0 + (-84)); goto E_102ae85e;
    case 0x102ae87fu: eax = (*out_eax); ecx = (*out_ecx); in_ebx = machine_ebx; edi = machine_edi; goto E_102ae87f;
    case 0x102ae884u: eax = (*out_eax); ecx = (*out_ecx); in_ebx = machine_ebx; edi = machine_edi; goto E_102ae884;
    case 0x102ae886u: eax = (*out_eax); ecx = (*out_ecx); in_ebx = machine_ebx; edi = machine_edi; goto E_102ae886;
    case 0x102ae8f7u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-88)); in_esi = xi_ld32(pnx_sp0 + (-84)); *out_edi = xi_ld32(pnx_sp0 + (-88)); *out_esi = xi_ld32(pnx_sp0 + (-84)); goto E_102ae8f7;
    default: break;
    }
E_102ae810:
    xi_st32(pnx_sp0 + (-84), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(in_edi));
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (52)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (52));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        goto L_102ae8f7;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (52));
    edi = arg_0x4;
E_102ae824:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (20)) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
        goto L_102ae8f7;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
E_102ae82f:
    if (arg2 != 0u) goto L_102ae85e;
E_102ae837:
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0x4e9u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x103bef68u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x103b379cu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-172), xi_ld32(pnx_sp0 + (-92)));
    t1 = sq_debug_printf(0x103b379cu, ecx, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0x103bebacu));
    xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-96)));
    sq_debug_printf(0x103bebacu, ecx, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_102ae85e: ;
E_102ae85e:
    xi_st32(pnx_sp0 + (-92), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    arg_0x4 = (uint32_t)(1u);
    xi_st32(pnx_sp0 + (96), xi_ld32(pnx_sp0 + (-88)));
    pnx_gcall(0x10292200u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (4))), 4u, 1u, (uint32_t)(uintptr_t)(arg2));
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (52)) == 0u)
    {
E_102ae884:
        eax = 0u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (52));
E_102ae87f:
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
    }
E_102ae886:
    xi_st32(pnx_sp0 + (-92), (uint32_t)(in_ebx));
    t4 = xi_ld32(XI_PTR(unsigned char *, edi) + (68));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(eax));
    t5 = arg_0x4;
    xi_st32(pnx_sp0 + (-104), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0x103bf1f4u));
    xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))));
    *out_ebx = edi + 0x44u;
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80));
    *out_edx = t5;
    xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-92)));
    t6 = fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))), 0x103bf1f4u, t5, eax, in_ebp, ecx, in_edx, in_esi, in_edx, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t7 = (*out_edx);
    xi_st32(pnx_sp0 + (-116), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(0x50u));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-128), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80));
    xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-112)));
    t8 = pnx_gcall(0x10292200u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))), 1u, 0x50u, (uint32_t)(uintptr_t)(arg2));
    t9 = (*out_ecx);
    xi_st32(pnx_sp0 + (-132), (uint32_t)(arg2));
    t10 = xi_ld32(XI_PTR(unsigned char *, edi) + (52));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(t10));
    *out_ecx = t9;
    *out_edx = t10;
    xi_st32(pnx_sp0 + (112), xi_ld32(pnx_sp0 + (-96)));
    sqVtxSave(t10, arg2, 0u, 0u, t10, arg2, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    xi_st32(pnx_sp0 + (-140), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(edi + 0x4cu));
    *out_eax = edi + 0x4cu;
    *out_ecx = t11;
    *out_edx = t12;
    xi_st32(pnx_sp0 + (96), xi_ld32(pnx_sp0 + (-136)));
    t13 = pnx_gcall(0x10292200u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(edi + 0x4cu), 4u, 1u, (uint32_t)(uintptr_t)(arg2));
    t14 = (*out_ecx);
    t15 = (*out_edx);
    xi_st32(pnx_sp0 + (-156), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-168), (uint32_t)(edi + 0x44u));
    xi_st32(pnx_sp0 + (136), xi_ld32(pnx_sp0 + (-152)));
    t16 = pnx_gcall(0x10292200u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(edi + 0x44u), 4u, 1u, (uint32_t)(uintptr_t)(arg2));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(arg2));
    t17 = xi_ld32(XI_PTR(unsigned char *, edi) + (68));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t17));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(4u));
    t18 = xi_ld32(XI_PTR(unsigned char *, edi) + (72));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(t18));
    *out_ecx = t17;
    *out_edx = t18;
    xi_st32(pnx_sp0 + (152), xi_ld32(pnx_sp0 + (-92)));
    t19 = pnx_gcall(0x10292200u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t18), 4u, (uint32_t)(uintptr_t)(t17), (uint32_t)(uintptr_t)(arg2));
    t20 = (*out_ecx);
    t21 = (*out_edx);
    xi_st32(pnx_sp0 + (-112), (uint32_t)(arg2));
    *out_edi = edi;
    xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-100)));
    fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), arg2, (*out_eax), (*out_ecx), edi, t21, t21, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = in_ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-84));
    *out_edi = xi_ld32(pnx_sp0 + (-88));
    return;
L_102ae8f7: ;
E_102ae8f7:
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0x4e6u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x103bef68u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x103b379cu));
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-92)));
    t22 = sq_debug_printf(0x103b379cu, ecx, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t23 = (*out_ecx);
    t24 = (*out_edx);
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0x103beb6cu));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0x103beaa4u));
    *out_ebx = in_ebx;
    xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-100)));
    sq_debug_printf(0x103beaa4u, ecx, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}
