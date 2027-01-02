/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10016320 */
#define XI_TYPED
#include "App_DestroyGlobalObjects_10016320.h"
#include "CTkMenuMng_DeleteMenuAll_1015d9e0.h"
#include "call_timeEndPeriod_100191b0.h"
#include "menu_shape_sheets_destroy_all_10120200.h"

void App_DestroyGlobalObjects(uintptr_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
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
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_100013c0_v172 ***esi;
    struct o_100013c0_v172 *t1;
    struct o_100013c0_v172 *t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    struct o_100013c0_v172 *t7;
    uintptr_t t8;
    uintptr_t t9;
    eax = in_eax;
    edx = in_edx;
    esi = g_10456a00;
L_10016326:;
    if ((*esi) == 0)
    {
        ecx = (uintptr_t)(*esi);
    }
    else
    {
        ecx = (uintptr_t)(*esi);
        *out_eax = (uintptr_t)(*((struct o_100013c0_v172 **)ecx));
        *out_edx = edx;
        t1 = *((struct o_100013c0_v172 **)ecx);
        t2 = XI_CALL_AT(-4, (uintptr_t)(*(uint32_t *)((unsigned char *)t1 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100013c0_v172 **)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t3 = (*out_ecx);
        t4 = (*out_edx);
        *esi = 0;
        eax = t2;
        ecx = t3;
        edx = t4;
    }
    if ((uintptr_t)(esi + (1)) < (uintptr_t)(&g_10456a28))
    {
        esi = esi + (1);
        goto L_10016326;
    }
    *out_eax = eax;
    call_timeEndPeriod();
    t5 = 0u;
    t6 = (*out_edx);
    if (g_103d3c64 == 0)
    {
        eax = t5;
        edx = t6;
    }
    else
    {
        eax = t5;
        ecx = g_103d3c64;
        *out_eax = (uint32_t)eax;
        *out_edx = (uintptr_t)((struct o_10016300_v3 *)ecx)->f_0;
        t7 = ((struct o_10016300_v3 *)ecx)->f_0;
        t8 = XI_CALL_AT(0, (uintptr_t)(*(uint32_t *)((unsigned char *)t7 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        t9 = (*out_edx);
        g_103d3c64 = 0u;
        eax = t8;
        edx = t9;
    }
    if (g_1045666c != 0)
    {
        ecx = g_1045666c;
        *out_eax = (uintptr_t)((struct o_10002040_t3 *)ecx)->f_0;
        *out_edx = edx;
        t10 = ((struct o_10002040_t3 *)ecx)->f_0;
        t11 = XI_CALL_AT(0, (uintptr_t)(*(uint32_t *)((unsigned char *)t10 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        t12 = (*out_edx);
        g_1045666c = 0u;
        eax = t11;
        edx = t12;
    }
    *out_eax = eax;
    *out_edx = edx;
    t13 = ((XI_AT(-4) menu_shape_sheets_destroy_all((struct o_10120200_0 *)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].p_2a0)), (uint32_t)reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t14 = (*out_edx);
    *out_edx = t14;
    {
        pnx_callee_eax = t13;
        *out_eax = ((XI_AT(0) CTkMenuMng_DeleteMenuAll(0u, (struct o_1015d9e0_1 *)(&g_10621838), reg_ebp, reg_ebx, reg_edi, t14, reg_esi, (struct o_1015d9e0_1 *)reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define App_DestroyGlobalObjects(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) App_DestroyGlobalObjects((uintptr_t)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
