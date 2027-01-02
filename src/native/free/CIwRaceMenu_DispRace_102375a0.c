/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102375a0 */
#define XI_TYPED
#include "CIwRaceMenu_DispRace_102375a0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"

void CIwRaceMenu_DispRace(struct o_102375a0_0 *param_1, uintptr_t param_2, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_esi = in_esi;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    t1 = (XI_AT(-16) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_103880b4), reg_esi, out_edx));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_eax = eax;
    *out_edx = edx;
    t3 = (XI_AT(-16) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_103880a0), reg_esi, out_edx));
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    *out_eax = eax;
    *out_edx = edx;
    t5 = (XI_AT(-16) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1038808c), reg_esi, out_edx));
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
    *out_eax = eax;
    *out_edx = edx;
    t7 = (XI_AT(-16) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10388078), reg_esi, out_edx));
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
    *out_eax = eax;
    *out_edx = edx;
    t9 = (XI_AT(-16) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10388064), reg_esi, out_edx));
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
    *out_eax = eax;
    *out_edx = edx;
    t11 = (XI_AT(-16) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10388050), reg_esi, out_edx));
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
    *out_eax = eax;
    *out_edx = edx;
    t13 = (XI_AT(-16) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1038803c), reg_esi, out_edx));
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
    *out_eax = eax;
    *out_edx = edx;
    t15 = (XI_AT(-16) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10388028), reg_esi, out_edx));
    t16 = (*out_edx);
    eax = t15;
    edx = t16;
    if ((uint32_t)param_2 > 7u)
    {
        goto L_10237700;
    }
    switch ((uint32_t)param_2)
    {
        case 0:
            goto L_10237630;
        case 1:
            goto L_1023764b;
        case 2:
            goto L_10237666;
        case 3:
            goto L_10237681;
        case 4:
            goto L_1023769c;
        case 5:
            goto L_102376b7;
        case 6:
            goto L_102376d2;
        case 7:
            goto L_102376ed;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_10237630:;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-24) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, (*out_edi), reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)(*out_edi), reg_esi, (uintptr_t)(&g_103880b4), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    param_1->f_1c = param_2;
    reg_esi = in_esi;
    *out_edi = in_edi;
    return;
L_1023764b:;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-24) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, (*out_edi), reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)(*out_edi), reg_esi, (uintptr_t)(&g_103880a0), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    param_1->f_1c = param_2;
    reg_esi = in_esi;
    *out_edi = in_edi;
    return;
L_10237666:;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-24) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, (*out_edi), reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)(*out_edi), reg_esi, (uintptr_t)(&g_1038808c), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    param_1->f_1c = param_2;
    reg_esi = in_esi;
    *out_edi = in_edi;
    return;
L_10237681:;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-24) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, (*out_edi), reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)(*out_edi), reg_esi, (uintptr_t)(&g_10388078), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    param_1->f_1c = param_2;
    reg_esi = in_esi;
    *out_edi = in_edi;
    return;
L_1023769c:;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-24) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, (*out_edi), reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)(*out_edi), reg_esi, (uintptr_t)(&g_10388064), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    param_1->f_1c = param_2;
    reg_esi = in_esi;
    *out_edi = in_edi;
    return;
L_102376b7:;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-24) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, (*out_edi), reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)(*out_edi), reg_esi, (uintptr_t)(&g_10388050), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    param_1->f_1c = param_2;
    reg_esi = in_esi;
    *out_edi = in_edi;
    return;
L_102376d2:;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-24) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, (*out_edi), reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)(*out_edi), reg_esi, (uintptr_t)(&g_1038803c), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    param_1->f_1c = param_2;
    reg_esi = in_esi;
    *out_edi = in_edi;
    return;
L_102376ed:;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-24) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, (*out_edi), reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)(*out_edi), reg_esi, (uintptr_t)(&g_10388028), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
L_10237700:;
    param_1->f_1c = param_2;
    reg_esi = in_esi;
    *out_edi = in_edi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwRaceMenu_DispRace(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) CIwRaceMenu_DispRace((struct o_102375a0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
