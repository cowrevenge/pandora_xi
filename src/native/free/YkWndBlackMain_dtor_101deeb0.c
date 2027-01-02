/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101deeb0 */
#define XI_TYPED
#include "YkWndBlackMain_dtor_101deeb0.h"
#include "YkWndBlackMain_CloseBlack_101def70.h"
#include "YkWndPartySolo1_dtor_101f6870.h"

void YkWndBlackMain_dtor(struct o_101deeb0_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    struct o_101450c0_v17 *ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    struct o_100013c0_t3 *t3;
    uintptr_t t4;
    uintptr_t t5;
    self->f_0 = (uintptr_t)c_10338f68;
    *out_edx = in_edx;
    t1 = (XI_AT(-8) YkWndBlackMain_CloseBlack((struct o_101def70_0 *)self, (*out_edx), reg_esi, out_edx, &pnx_callee_esi));
    t2 = (*out_edx);
    if (g_10663498 == 0)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        ecx = g_10663498;
        edx = t2;
        *out_eax = (uintptr_t)ecx->f_0;
        *out_edx = edx;
        t3 = ecx->f_0;
        t4 = XI_CALL_AT(-4, (uintptr_t)t3->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        t5 = (*out_edx);
        g_10663498 = 0;
        eax = t4;
        edx = t5;
    }
    *out_edx = edx;
    *out_eax = ((XI_AT(0) YkWndPartySolo1_dtor_101f6870(eax, (struct o_101f6870_1 *)self, edx, (uint32_t)reg_esi, reg_edi, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi, &pnx_callee_edi)), (uint32_t)pnx_callee_eax);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndBlackMain_dtor(a0, a1, a2, a3, a4) (XI_SP(a2) YkWndBlackMain_dtor((struct o_101deeb0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
