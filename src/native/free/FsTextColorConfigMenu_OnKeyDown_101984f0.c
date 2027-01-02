/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101984f0 */
#define XI_TYPED
#include "FsTextColorConfigMenu_OnKeyDown_101984f0.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_SetCursolNoSelect_10118e90.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"

uintptr_t FsTextColorConfigMenu_OnKeyDown(uint32_t arg1, uint32_t arg2, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t2;
    struct o_10145ca0_0 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (((uint16_t)arg1) != 5u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_10198600;
    }
    if ((((uint32_t)((int16_t)arg2)) - 1u) > 4u)
    {
        eax = ((uint32_t)((int16_t)arg2)) - 1u;
        edx = in_edx;
        goto L_10198600;
    }
    switch (((uint32_t)((int16_t)arg2)) - 1u)
    {
        case 0:
            goto L_10198512;
        case 1:
            goto L_1019853a;
        case 2:
            goto L_10198562;
        case 3:
            goto L_10198584;
        case 4:
            goto L_101985cd;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_10198512:;
    g_10662730->f_14 = 0u;
    ((struct o_101984f0_v54 *)g_10662734)->f_1c = 0u;
    t9 = g_10662738;
    ((struct o_101984f0_v12 *)t9)->f_18 = 0u;
    edx = t9;
L_101985a4:;
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        (XI_AT(-16) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), in_cf, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_1037a76c), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t10 = (*out_edx);
    *out_edx = t10;
    {
        pnx_callee_eax = reg_eax;
        t11 = (XI_AT(-16) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), in_cf, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_1037a758), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t12 = (*out_edx);
    *out_edx = t12;
    return t11;
L_1019853a:;
    g_10662730->f_14 = 1u;
    ((struct o_101984f0_v54 *)g_10662734)->f_1c = 1u;
    t8 = g_10662738;
    ((struct o_101984f0_v12 *)t8)->f_18 = 1u;
    edx = t8;
    goto L_101985a4;
L_10198562:;
    g_10662730->f_14 = 2u;
    t7 = g_10662734;
    ((struct o_101984f0_v54 *)t7)->f_1c = 2u;
    ((struct o_101984f0_v12 *)g_10662738)->f_18 = 2u;
    edx = t7;
    goto L_101985a4;
L_10198584:;
    g_10662730->f_14 = 3u;
    ((struct o_101984f0_v54 *)g_10662734)->f_1c = 3u;
    t6 = g_10662738;
    ((struct o_101984f0_v12 *)t6)->f_18 = 3u;
    edx = t6;
    goto L_101985a4;
L_101985cd:;
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        (XI_AT(-16) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), in_cf, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_1037a744), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t2 = (*out_edx);
    t3 = g_1066273c;
    t3->a_0[0].f_14_4 = 0u;
    if (g_1066273c->a_0[0].f_8_4 == 0)
    {
        eax = (uintptr_t)t3;
        edx = t2;
    }
    else
    {
        eax = (uintptr_t)t3;
        ecx = g_1066273c->a_0[0].f_8_4;
        edx = t2;
        *out_edx = edx;
        t4 = (XI_AT(-8) CTkMenuCtrlData_CTkMenuCtrlData_SetCursolNoSelect(0u, (struct o_10118db0_1 *)ecx, 2u, in_af, in_cf, in_df, eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, reg_edi, (struct o_10118db0_1 *)reg_esi, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t5 = (*out_edx);
        eax = t4;
        edx = t5;
    }
L_10198600:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextColorConfigMenu_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a15) FsTextColorConfigMenu_OnKeyDown((a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (a14), (uintptr_t *)(uintptr_t)(a16))))
