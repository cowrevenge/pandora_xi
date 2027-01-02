/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e1ee0 */
#define XI_TYPED
#include "NetCellFont_bit_math_small_100e1ee0.h"
#include "net_do_wraps_do_do_FFWCaInitQueryInfo_shared_step_100d8c60.h"

uint32_t NetCellFont_bit_math_small(uintptr_t arg1, struct o_100e1ee0_1 *arg2, uintptr_t arg3, uintptr_t in_eax, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t edx;
    struct o_100e1ee0_v8 *t1;
    uintptr_t t2;
    uintptr_t t3;
    if (arg3 == 0)
    {
        eax = arg3;
        edx = in_edx;
        goto L_100e1f17;
    }
    t1 = *((struct o_100e1ee0_v8 **)arg3);
    {
        l_4.f_0 = in_esi;
        pnx_callee_eax = reg_eax;
        *out_edx = (uintptr_t)t1;
        t2 = (XI_AT(-16) net_do_wraps_do_do_FFWCaInitQueryInfo_shared_step(0u, (void *)(&arg2->a_20[0]), (struct o_100d8c60_2 *)t1, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_ebp, (struct o_100d8c60_9 *)reg_ebx, reg_edi, (uint32_t)reg_esi, (uintptr_t)(&arg2->a_20[0]), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t3 = (*out_edx);
    if (t2 != 0)
    {
        eax = t2;
        edx = t3;
        goto L_100e1f17;
    }
    edx = t3;
    ((struct o_100224d0_v747 *)arg1)->f_0 = (uint16_t)((uint16_t)(((struct o_100224d0_v747 *)arg1)->f_0 + 1u));
    ((struct o_100224d0_v747 *)arg1)->f_2 = (uint16_t)1u;
    arg2->f_1e = (uint16_t)0u;
    *out_edx = edx;
    return ((uint32_t)arg1 & 0xffffff00u) | 1u;
L_100e1f17:;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_bit_math_small(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a6) NetCellFont_bit_math_small((uintptr_t)(uintptr_t)(a0), (struct o_100e1ee0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7)))
