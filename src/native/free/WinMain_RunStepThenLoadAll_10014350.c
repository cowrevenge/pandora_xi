/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10014350 */
#define XI_TYPED
#include "WinMain_RunStepThenLoadAll_10014350.h"
#include "FsGameOut_101ab7d0.h"
#include "MainFlow_enter_zone_as_client_10014390.h"

void WinMain_RunStepThenLoadAll(uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    struct o_10014350_7 *in0_ecx = ((struct o_10014350_7 *)(*out_ecx));
    struct o_10014350_7 *self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    struct o_100013c0_v172 *t6;
    uintptr_t t7;
    *out_edx = in_edx;
    t1 = (XI_AT(-4) MainFlow_enter_zone_as_client(0u, (struct o_10014390_1 *)self, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, (struct o_10014390_1 *)reg_ebp, (uint32_t)reg_ebx, reg_edi, reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1001435a;
    }
    {
        *out_eax = eax;
        return;
    }
L_1001435a:;
    g_104570e0 = 0u;
    *out_edx = edx;
    t4 = (XI_AT(-4) FsGameOut(eax, (*out_edx), out_edx));
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
    if (g_1045690c != 0)
    {
        ecx = (uintptr_t)g_1045690c;
        *out_eax = (uintptr_t)((struct o_100108b0_v262 *)ecx)->f_0;
        t6 = ((struct o_100108b0_v262 *)ecx)->f_0;
        t7 = XI_CALL_AT(0, (uintptr_t)(*(uint32_t *)((unsigned char *)t6 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100108b0_v262 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        eax = t7;
        g_1045690c = 0;
    }
    {
        *out_eax = ((uint32_t)eax & 0xffffff00u) | 1u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define WinMain_RunStepThenLoadAll(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) WinMain_RunStepThenLoadAll((a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
