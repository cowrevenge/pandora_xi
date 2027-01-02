/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e1000 */
#define XI_TYPED
#include "YkWndCombine_YkWndCombine_menu_tskill_101e1000.h"
#include "Allocator_Generic_10311bfb.h"
#include "CTkItemInfo_Open_1013e3b0.h"
#include "CTkMenuMng_CTkMenuMng_CloseDrawMenu_1015e6e0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "YkWndCombine_menu_tskill_inner_step_101e2dc0.h"
#include "YkWndList_YkWndList_menu_cmbhlst_101e2b60.h"
#include "menu_tskill2_fn_101e06c0_101e06c0.h"

uint32_t YkWndCombine_YkWndCombine_menu_tskill(struct o_101e1000_0 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    self->f_70 = 2u;
    *out_edx = in_edx;
    menu_tskill2_fn_101e06c0((struct o_101e06c0_0 *)self);
    t1 = (*out_edx);
    t2 = ((struct o_10130a80_v322 *)g_10663740)->f_5c;
    self->f_4c = t2;
    if (g_106634c8 != 0)
    {
        eax = g_106634c8;
        edx = t1;
    }
    else
    {
        eax = g_106634c8;
        ecx = t2;
        edx = t1;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t3 = (XI_AT(-12) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, &reg_ecx, out_edx));
        }
        t4 = (*out_edx);
        if (t3 == 0)
        {
            edx = t4;
            eax = 0u;
        }
        else
        {
            eax = t3;
            edx = t4;
            *out_eax = eax;
            *out_edx = edx;
            t5 = YkWndCombine_menu_tskill_inner_step((struct o_101e2dc0_0 *)eax);
            t6 = (*out_edx);
            eax = t5;
            edx = t6;
        }
        g_106634c8 = (uintptr_t)((struct o_101e1000_v22 *)eax);
    }
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-20) YkWndList_YkWndList_menu_cmbhlst(0u, (struct o_101e2b60_1 *)g_106634c4, ((uintptr_t *)eax), 0xc8u, 0x30u, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, in_zf, reg_ebp, (struct o_101e2b60_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t7 = g_106634d0;
    ((struct o_101d9640_0 *)t7)->f_4 = (uint8_t)0u;
    if (((int8_t)((struct o_10001240_v326 *)g_10456a28)->f_18_1) >= 0)
    {
        eax = g_10456a28;
        ecx = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
        edx = ((uint32_t)t7 & 0xffffff00u) | ((struct o_10001240_v326 *)g_10456a28)->f_18_1;
        goto L_101e1077;
    }
    eax = g_10456a28;
    ecx = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
    edx = ((uint32_t)t7 & 0xffffff00u) | ((struct o_10001240_v326 *)g_10456a28)->f_18_1;
    if (ecx == 2u)
    {
        goto L_101e108d;
    }
    if (ecx == 3u)
    {
        goto L_101e108d;
    }
L_101e1077:;
    if (ecx == 0)
    {
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t8 = (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_1037f2c4), 1u, ecx, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t9 = (*out_edx);
        eax = t8;
        edx = t9;
    }
L_101e108d:;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_1037f2b0), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t10 = (*out_edx);
    if (self->f_8 == 0)
    {
        eax = (uintptr_t)self->f_8;
        edx = t10;
    }
    else
    {
        eax = (uintptr_t)self->f_8;
        edx = t10;
        ((struct o_101e1000_v86 *)eax)->f_63 = (uint8_t)0u;
    }
    if (g_10578204 != 0)
    {
        ecx = g_10578204;
        {
            *out_edx = edx;
            (XI_AT(-20) CTkItemInfo_Open((struct o_1013e3b0_0 *)ecx, 0u, 0u, 1u, 0u, reg_ebx, reg_edi, reg_esi, in_zf, &pnx_callee_eax, out_edx));
        }
        t11 = (*out_edx);
        edx = t11;
    }
    t12 = ((struct o_101d1e90_v39 *)g_106634bc)->f_8;
    (XI_AT(-24) CTkMenuMng_CTkMenuMng_CloseDrawMenu((struct o_1015e6e0_0 *)(&g_10621838), 0u, 0u, (struct o_1015e6e0_3 *)t12, 1u, 1u, (*out_eax), (*out_edx), &pnx_callee_eax, &reg_ecx, out_edx));
    t13 = ((struct o_101e3100_v10 *)g_106634c4)->f_8;
    *out_eax = t13;
    t14 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t13, 0u, g_106634c4, out_edx);
    return ((uint32_t)t14 & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndCombine_YkWndCombine_menu_tskill(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a7) YkWndCombine_YkWndCombine_menu_tskill((struct o_101e1000_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
