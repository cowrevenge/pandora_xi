/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e48c0 */
#define XI_TYPED
#include "YkWndClinkItem_OnKeyOK_101e48c0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "LinkshellItemMenu_open_101e65a0.h"
#include "YkWndClinkItem_OnDestroy_101e4690.h"
#include "YkWndClinkItem_OnKeyOK_step_gcGroupComlinkActiveGet_101e46e0.h"
#include "YkWndClinkItem_build_rows_101e3a20.h"
#include "YkWndClinkItem_do_gcGroupComlinkActiveGet_101e3370.h"
#include "YkWndClinkItem_fn_101e34d0_101e34d0.h"
#include "gcGroupComlinkActiveGet_100e9730.h"
#include "item_container_is_accessible_101cb7a0.h"

uint32_t YkWndClinkItem_OnKeyOK(struct o_101e48c0_0 *self, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_zf, uintptr_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_10094190_v347 *esi;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    struct o_101e42b0_v33 *t28;
    uintptr_t t29;
    struct o_10094190_v347 *t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    if (self->f_68 == 0)
    {
        goto L_101e48dd;
    }
    eax = self->f_68;
    if (eax == 1u)
    {
        goto L_101e48d0;
    }
    eax = (uint32_t)eax - 1u;
    return (((uint32_t)eax) & 0xffffff00u) | 1u;
L_101e4770:;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = reg_eax;
        t3 = (YkWndClinkItem_fn_101e34d0((struct o_101e34d0_0 *)self, &pnx_callee_eax, out_edx), ((struct o_10094190_v347 *)pnx_callee_eax));
    }
    t4 = (uint32_t)(*out_edx);
    *out_edx = t4;
    t5 = (XI_AT(-8) YkWndClinkItem_do_gcGroupComlinkActiveGet((struct o_101e3370_0 *)(&g_10663510), (uintptr_t)t3, reg_ebx, reg_esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_esi));
    t6 = (*out_ecx);
    t7 = (uint32_t)(*out_edx);
    if (((uint8_t)t5) != 0u)
    {
        eax = t5;
        ecx = t6;
        edx = t7;
        esi = t3;
        goto L_101e478a;
    }
    eax = t5;
    edx = t7;
    *out_edx = (uint32_t)edx;
    return (uint32_t)eax;
L_101e478a:;
    if (esi != 0)
    {
        goto L_101e4794;
    }
    *out_edx = (uint32_t)edx;
    return ((uint32_t)eax) & 0xffffff00u;
L_101e4794:;
    *out_edx = (uint32_t)edx;
    t8 = (XI_AT(-12) YkWndClinkItem_OnKeyOK_step_gcGroupComlinkActiveGet((void *)ecx, (struct o_1000de20_2 *)esi, reg_eax, reg_ebx, reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    t9 = (*out_edx);
    if (((uint8_t)t8) != 0u)
    {
        edx = t9;
        goto L_101e4830;
    }
    edx = t9;
    t10 = esi->f_1;
    *out_ecx = t10;
    *out_edx = edx;
    t11 = esi->f_0;
    t12 = (uintptr_t)item_container_is_accessible(t10, t11);
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if (t12 != 0)
    {
        eax = t12;
        ecx = t13;
        goto L_101e47c2;
    }
    eax = t12;
    edx = t14;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_101e47c2:;
    t15 = ((uint32_t)eax & 0xffffff00u) | esi->f_1;
    t16 = ((uint32_t)ecx & 0xffffff00u) | esi->f_0;
    *out_ecx = t16;
    *out_edx = *((uintptr_t *)eax);
    t17 = *((uintptr_t *)eax);
    t18 = (XI_AT(-20) YkWndClinkItem_build_rows(t16, t15, t17, reg_ebx, reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi));
    t19 = (*out_ecx);
    t20 = (*out_edx);
    if (((uint8_t)t18) == 0u)
    {
        eax = t18;
        ecx = t19;
        edx = t20;
        goto L_101e47de;
    }
    eax = t18;
    edx = t20;
    *out_edx = edx;
    return ((uint32_t)eax) & 0xffffff00u;
L_101e47de:;
    if (esi->f_2 != 0u)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | esi->f_2;
        goto L_101e4816;
    }
    *out_edx = edx;
    t21 = gcGroupComlinkActiveGet(ecx, 1u, 0, 0, 0u, reg_eax, out_edx);
    t22 = (*out_edx);
    if (((uint8_t)t21) != 0u)
    {
        eax = t21;
        edx = t22;
        goto L_101e48ac;
    }
    edx = t22;
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t23 = (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_1037f3a8), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t24 = (*out_edx);
    *out_edx = t24;
    return ((uint32_t)t23 & 0xffffff00u) | 1u;
L_101e4816:;
    if (g_10663540 == 0)
    {
        goto L_101e48ac;
    }
    ecx = (uintptr_t)g_10663540;
    *out_edx = edx;
    t25 = (XI_AT(-12) LinkshellItemMenu_open((struct o_101e65a0_0 *)((struct o_101e42b0_v56 *)ecx), eax, eax, reg_ebx, reg_edi, reg_esi, in_zf, out_edx));
    t26 = (*out_edx);
    *out_edx = t26;
    return ((uint32_t)t25 & 0xffffff00u) | 1u;
L_101e4830:;
    if (esi->f_2 == 1u)
    {
        goto L_101e488d;
    }
    eax = esi->f_2 - 1u;
    if (((uint32_t)eax) == 1u)
    {
        goto L_101e4869;
    }
    eax = ((uint32_t)eax) - 1u;
    if (((uint32_t)eax) == 1u)
    {
        goto L_101e4844;
    }
    eax = ((uint32_t)eax) - 1u;
    *out_edx = edx;
    return ((uint32_t)eax) & 0xffffff00u;
L_101e4844:;
    {
        pnx_callee_eax = reg_eax;
        t27 = (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_1037f36c), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t28 = g_1066353c;
    t28->f_16 = (uint16_t)0u;
    *out_edx = (uintptr_t)t28;
    return ((uint32_t)t27 & 0xffffff00u) | 1u;
L_101e4869:;
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_1037f380), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t29 = (*out_edx);
    t30 = g_10663538;
    ((struct o_101e42b0_v33 *)t30)->f_16 = (uint16_t)0u;
    *out_edx = t29;
    return ((uint32_t)t30 & 0xffffff00u) | 1u;
L_101e488d:;
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t31 = (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_1037f394), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t32 = (*out_edx);
    g_10663534->f_16 = (uint16_t)0u;
    eax = t31;
    edx = t32;
L_101e48ac:;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_101e48d0:;
    t1 = arg_0x4;
    arg_0x4 = t1;
    return (XI_AT(0) YkWndClinkItem_OnDestroy(0u, (struct o_101e4690_1 *)self, arg_0x4, t1, in_edx, reg_esi, (struct o_101e4690_1 *)reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
L_101e48dd:;
    t2 = (uint32_t)arg_0x4;
    arg_0x4 = t2;
    edx = t2;
    goto L_101e4770;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndClinkItem_OnKeyOK(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) YkWndClinkItem_OnKeyOK((struct o_101e48c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
