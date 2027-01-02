/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1009f2d0 */
#define XI_TYPED
#include "recv_0x065_wpos2_1009f2d0.h"
#include "RecvWpos_1009ee60.h"

uintptr_t recv_0x065_wpos2(uintptr_t arg1, uint32_t arg2, struct o_100083b0_0 *arg3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t in0_ecx = (*out_ecx);
    uintptr_t self = in0_ecx;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    t1 = ((uint32_t)self & 0xffffff00u) | arg3->f_1c;
    *out_edx = arg2;
    t2 = (XI_AT(-64) RecvWpos(0u, arg1, reg_ebp, reg_ebx, reg_edi, (uint32_t)(*out_edx), reg_esi, 0u, (uint32_t)reg_ebp, reg_ebx, reg_edi, reg_esi, (uintptr_t)arg3, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x065_wpos2(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)recv_0x065_wpos2((uintptr_t)(uintptr_t)(a0), (a1), (struct o_100083b0_0 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
