/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1009ee40 */
#define XI_TYPED
#include "recv_0x05B_wpos_1009ee40.h"
#include "RecvWpos_1009ee60.h"

void recv_0x05B_wpos(uint32_t param_1, uint32_t param_2, struct x_KmItemBase *param_3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    *out_edx = param_1;
    {
        l_10.f_0 = param_1;
        l_c.f_0 = param_2;
        l_4.f_0 = 0u;
        t1 = (XI_AT(-20) RecvWpos(0u, (uintptr_t)param_3, reg_ebp, reg_ebx, reg_edi, (uint32_t)(*out_edx), reg_esi, in_fswx, (uint32_t)reg_ebp, reg_ebx, reg_edi, reg_esi, (uintptr_t)param_3, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

#undef l_10
#undef l_4
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x05B_wpos(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a8) recv_0x05B_wpos((a0), (a1), (struct x_KmItemBase *)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
