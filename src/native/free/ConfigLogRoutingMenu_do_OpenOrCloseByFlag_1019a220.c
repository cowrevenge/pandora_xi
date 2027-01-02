/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019a220 */
#define XI_TYPED
#include "ConfigLogRoutingMenu_do_OpenOrCloseByFlag_1019a220.h"
#include "CTkDrawMessageWindow_fn_10162f30_10162f30.h"
#include "CTkDrawMessageWindow_recalcStringNeckTime_toMAX_10162ef0.h"

void ConfigLogRoutingMenu_do_OpenOrCloseByFlag(uint32_t param_1, uint32_t in_ebx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if ((param_1 - 0xb9u) > 3u)
    {
        edx = in_edx;
        goto L_1019a289;
    }
    switch (param_1 - 185u)
    {
        case 0:
            ;
        case 1:
            goto L_1019a235;
        case 2:
            ;
        case 3:
            goto L_1019a262;
        default:
            XI_TRAP(0u, "switch");
    }
    {
        *out_eax = 0;
        return;
    }
L_1019a235:;
    *out_eax = param_1 - 0xb9u;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t7 = (XI_AT(-12) CTkDrawMessageWindow_fn_10162f30(0u, (struct o_10162f30_1 *)g_1062193c, 0u, reg_ebx, in_edx, reg_ebx, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx));
    }
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t9 = (XI_AT(-12) CTkDrawMessageWindow_fn_10162f30(0u, (struct o_10162f30_1 *)g_1062193c, 1u, reg_ebx, edx, reg_ebx, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx));
    }
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
    *out_edx = edx;
    CTkDrawMessageWindow_recalcStringNeckTime_toMAX((struct o_10162ef0_0 *)g_1062193c);
    t11 = (*out_edx);
    edx = t11;
    *out_edx = edx;
    {
        *out_eax = 1u;
        return;
    }
L_1019a262:;
    *out_eax = param_1 - 0xb9u;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t2 = (XI_AT(-12) CTkDrawMessageWindow_fn_10162f30(0u, (struct o_10162f30_1 *)g_10621940, 0u, reg_ebx, in_edx, reg_ebx, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx));
    }
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t4 = (XI_AT(-12) CTkDrawMessageWindow_fn_10162f30(0u, (struct o_10162f30_1 *)g_10621940, 1u, reg_ebx, edx, reg_ebx, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx));
    }
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
    *out_edx = edx;
    CTkDrawMessageWindow_recalcStringNeckTime_toMAX((struct o_10162ef0_0 *)g_10621940);
    t6 = (*out_edx);
    edx = t6;
L_1019a289:;
    *out_edx = edx;
    {
        *out_eax = 1u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ConfigLogRoutingMenu_do_OpenOrCloseByFlag(a0, a1, a2, a3, a4, a5) (XI_SP(a2) ConfigLogRoutingMenu_do_OpenOrCloseByFlag((a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
