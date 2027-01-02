/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fa550 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndMapMain_OnDestroyPrimitive_101fa550.h"
#include "CMoResource_ReleaseChain_10071ec0.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "KaHelpMes_ResetLoadMes_10221300.h"
#include "OnDrawCalc_fn_101ee520_101ee520.h"
#include "YkWndMapMain_ClearGroup_101f9010.h"
#include "YkWndMapMain_HideItem_101fad40.h"
#include "YmResource_fn_10071050_10071050.h"

uint32_t YkWndMapMain_OnDestroyPrimitive(struct o_101fa550_0 *self, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    struct o_101fa550_8 *t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t27;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    struct o_101f8950_v53 *t8;
    uintptr_t t9;
    *out_edx = in_edx;
    t1 = YkWndMapMain_ClearGroup((struct o_101f9010_0 *)self, 1u);
    t2 = ((struct o_101fa550_8 *)(*out_ecx));
    t3 = (*out_edx);
    YkWndMapMain_HideItem((struct o_101fad40_0 *)t2, 1u);
    t4 = 0u;
    t5 = (*out_edx);
    self->a_0[0].f_84_4 = 0u;
    self->a_0[0].f_74_2 = (uint16_t)0u;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x8c, 0x118)) = 0u;
    self->a_0[0].f_78_2 = (uint16_t)0u;
    self->a_0[1].f_0_4 = 0u;
    self->a_0[0].f_7a_2 = (uint16_t)0u;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x90, 0x120)) = 0u;
    self->a_0[0].f_7c_2 = (uint16_t)0u;
    self->a_0[0].f_7e_2 = (uint16_t)0u;
    self->a_0[0].f_80_2 = (uint16_t)0u;
    self->a_0[0].f_82_2 = (uint16_t)0u;
    *out_edx = t5;
    t6 = (XI_AT(-16) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1038502c), reg_esi, out_edx));
    t7 = (*out_edx);
    if (g_1066389c == 0)
    {
        eax = t6;
        edx = t7;
    }
    else
    {
        ecx = g_1066389c;
        edx = t7;
        *out_eax = (uintptr_t)((struct o_101f8950_v51 *)ecx)->f_0;
        *out_edx = edx;
        t8 = ((struct o_101f8950_v51 *)ecx)->f_0;
        t9 = XI_CALL_AT(-8, (uintptr_t)t8->f_74, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
        t10 = (*out_edx);
        eax = t9;
        edx = t10;
    }
    *out_eax = eax;
    *out_edx = edx;
    t11 = (XI_AT(-20) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10384ff4), reg_esi, out_edx));
    t12 = (*out_edx);
    *out_edx = t12;
    t13 = (XI_AT(-20) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10385068), reg_esi, out_edx));
    t14 = (*out_edx);
    *out_edx = t14;
    t15 = (XI_AT(-20) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10385054), reg_esi, out_edx));
    t16 = (*out_edx);
    *out_edx = t16;
    (XI_AT(-20) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10385040), reg_esi, out_edx));
    t17 = (*out_edx);
    if (self->f_6c4 == 0)
    {
        edx = t17;
    }
    else
    {
        eax = (uintptr_t)self->f_6c4;
        edx = t17;
        *out_eax = (uintptr_t)((struct o_10005a40_v6732 *)eax);
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t18 = (XI_AT(-16) CMoResource_ReleaseChain(0u, (struct o_10071ec0_1 *)((struct o_10005a40_v6732 *)eax)->f_0, reg_edi, (*out_edx), reg_esi, (struct o_10071ec0_1 *)reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t19 = (*out_edx);
        *out_edx = t19;
        {
            *out_ecx = (uintptr_t)(&self->f_6c4);
            (XI_AT(-16) YmResource_fn_10071050((*out_eax), reg_edi, reg_esi, out_ecx, out_edx));
        }
        t20 = (*out_edx);
        self->f_6c4 = 0;
        edx = t20;
    }
    if (self->f_6c8 != 0)
    {
        eax = (uintptr_t)self->f_6c8;
        *out_eax = (uintptr_t)((struct o_10005a40_v6732 *)eax);
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t21 = (XI_AT(-16) CMoResource_ReleaseChain(0u, (struct o_10071ec0_1 *)((struct o_10005a40_v6732 *)eax)->f_0, reg_edi, (*out_edx), reg_esi, (struct o_10071ec0_1 *)reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t22 = (*out_edx);
        *out_edx = t22;
        {
            *out_ecx = (uintptr_t)(&self->f_6c8);
            (XI_AT(-16) YmResource_fn_10071050((*out_eax), reg_edi, reg_esi, out_ecx, out_edx));
        }
        t23 = (*out_edx);
        self->f_6c8 = 0;
        edx = t23;
    }
    if (g_105781f8 == 0)
    {
        eax = g_105781f8;
    }
    else
    {
        eax = g_105781f8;
        *out_eax = eax;
        *out_edx = edx;
        t24 = (uint32_t)KaHelpMes_ResetLoadMes((struct o_10221270_0 *)(eax + 0x20u), 4u);
        t25 = (*out_edx);
        eax = t24;
        edx = t25;
    }
    *out_ebx = 0u;
    *out_eax = eax;
    *out_edx = edx;
    t26 = (uint32_t)(XI_AT(-12) OnDrawCalc_fn_101ee520((struct o_101ee520_0 *)self, reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, out_ecx, out_edx));
    t27 = (*out_edx);
    *(uint8_t *)(r_10621838 + XI_BY(0xad, 0x135)) = (uint8_t)0u;
    *out_ebx = in_ebx;
    *out_edx = t27;
    return t26;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapMain_OnDestroyPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) YkWndMapMain_OnDestroyPrimitive((struct o_101fa550_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
