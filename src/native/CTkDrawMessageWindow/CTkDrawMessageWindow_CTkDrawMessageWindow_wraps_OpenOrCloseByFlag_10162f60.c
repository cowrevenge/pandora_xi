/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10162f60 */
#define XI_TYPED
#include "CTkDrawMessageWindow_CTkDrawMessageWindow_wraps_OpenOrCloseByFlag_10162f60.h"
#include "CTkDrawMessageWindow_CTkDrawMessageWindow_wraps_ToggleTo_10162fb0.h"
#include "CTkDrawMessageWindow_fn_10162f30_10162f30.h"

void CTkDrawMessageWindow_CTkDrawMessageWindow_wraps_OpenOrCloseByFlag(uintptr_t param_1, uintptr_t in_ebx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = in_ebx;
    uint32_t reg_edi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    *out_eax = g_10621940;
    t1 = g_10621940;
    {
        pnx_callee_eax = (*out_eax);
        t2 = (XI_AT(-12) CTkDrawMessageWindow_CTkDrawMessageWindow_wraps_ToggleTo(0u, reg_ebx, reg_edi, in_edx, (*out_esi), (struct o_10162fb0_5 *)(*out_esi), t1, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
    if (eax == 0)
    {
        goto L_10162f94;
    }
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t4 = (XI_AT(-16) CTkDrawMessageWindow_fn_10162f30(0u, (struct o_10162f30_1 *)g_1062193c, 0u, reg_ebx, edx, reg_ebx, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx));
    }
    eax = t4;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t5 = (XI_AT(-16) CTkDrawMessageWindow_fn_10162f30(0u, (struct o_10162f30_1 *)g_1062193c, 1u, reg_ebx, g_1062193c, reg_ebx, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx));
    }
    eax = t5;
    *out_esi = in_esi;
    {
        *out_eax = eax;
        return;
    }
L_10162f94:;
    *out_eax = g_1062193c;
    t6 = g_1062193c;
    {
        pnx_callee_eax = (*out_eax);
        t7 = (XI_AT(-12) CTkDrawMessageWindow_CTkDrawMessageWindow_wraps_ToggleTo(0u, reg_ebx, reg_edi, edx, (*out_esi), (struct o_10162fb0_5 *)(*out_esi), t6, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    eax = t7;
    *out_esi = in_esi;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDrawMessageWindow_CTkDrawMessageWindow_wraps_OpenOrCloseByFlag(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) CTkDrawMessageWindow_CTkDrawMessageWindow_wraps_OpenOrCloseByFlag((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
