/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10018180 */
#define XI_TYPED
#include "ErrorReport_RegisterCallback_10018180.h"
#include "ErrorReport_alloc_callback_node_10113ca0.h"
#include "pol_error_message_show_ok_menu_100181d0.h"

void ErrorReport_RegisterCallback(uintptr_t param_1, uint32_t in_cf, uint32_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    void *in0_ecx = ((void *)(*out_ecx));
    void *self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    void *t3;
    uintptr_t t4;
    uintptr_t t5;
    if (!(g_10456c10 & 1u))
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | g_10456c10;
        g_10456c14 = param_1;
        g_10456c10 = (uint8_t)((uint8_t)(eax | 1u));
    }
    reg_eax = g_10456c14;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = g_10456c14;
    t2 = (XI_AT(-20) ErrorReport_alloc_callback_node(((void *)(*out_ecx)), param_1, (uintptr_t)c_10018280, t1, reg_eax, (*out_edx), out_ecx, out_edx));
    t3 = ((void *)(*out_ecx));
    t4 = (*out_edx);
    eax = t2;
    ecx = (uintptr_t)t3;
    edx = t4;
    if (((int32_t)eax) > 0)
    {
        goto L_100181c0;
    }
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        ((XI_AT(-16) pol_error_message_show_ok_menu(0u, ((void *)(*out_ecx)), param_1, 0u, 0u, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, in_of, in_pf, in_sf, in_zf, reg_ebx, reg_edi, (uint32_t)reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t5 = (*out_edx);
    edx = t5;
    reg_esi = in_esi;
    *out_edx = edx;
    return;
L_100181c0:;
    g_10456d17 = (uint8_t)1u;
    reg_esi = in_esi;
    *out_edx = edx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ErrorReport_RegisterCallback(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a12) ErrorReport_RegisterCallback((uintptr_t)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
