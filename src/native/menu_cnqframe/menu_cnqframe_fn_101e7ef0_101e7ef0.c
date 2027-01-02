/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e7ef0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "menu_cnqframe_fn_101e7ef0_101e7ef0.h"
#include "CMoResource_ReleaseChain_10071ec0.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "KaHelpMes_ResetLoadMes_10221300.h"
#include "OnDrawCalc_fn_101ee520_101ee520.h"
#include "YmResource_fn_10071050_10071050.h"

uint32_t menu_cnqframe_fn_101e7ef0(struct o_101e7ef0_0 *self, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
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
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    self->a_0[0].f_15_1 = (uint8_t)(self->a_0[0].f_15_1 & 0xfeu);
    t1 = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
    ((struct o_100016c0_v725 *)t1)->f_88 = (uint8_t)1u;
    self->a_0[0].f_84_4 = 0u;
    self->a_0[0].f_74_2 = (uint16_t)0u;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x8c, 0x118)) = 0u;
    self->a_0[0].f_78_2 = (uint16_t)0u;
    self->a_0[1].f_0_4 = 0u;
    self->a_0[0].f_7a_2 = (uint16_t)0u;
    *out_eax = t1;
    *out_edx = in_edx;
    t2 = (XI_AT(-20) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10381f34), reg_esi, out_edx));
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = (XI_AT(-20) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10381e94), reg_esi, out_edx));
    t5 = (*out_edx);
    *out_edx = t5;
    t6 = (XI_AT(-20) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10381f20), reg_esi, out_edx));
    t7 = (*out_edx);
    *out_edx = t7;
    t8 = (XI_AT(-20) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10381f0c), reg_esi, out_edx));
    t9 = (*out_edx);
    *out_edx = t9;
    t10 = (XI_AT(-20) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10381ef8), reg_esi, out_edx));
    t11 = (*out_edx);
    *out_edx = t11;
    t12 = (XI_AT(-20) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10381e80), reg_esi, out_edx));
    t13 = (*out_edx);
    *out_edx = t13;
    t14 = (XI_AT(-20) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10381ee4), reg_esi, out_edx));
    t15 = (*out_edx);
    *out_edx = t15;
    t16 = (XI_AT(-20) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10381ed0), reg_esi, out_edx));
    t17 = (*out_edx);
    *out_edx = t17;
    t18 = (XI_AT(-20) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10381ebc), reg_esi, out_edx));
    t19 = (*out_edx);
    *out_edx = t19;
    (XI_AT(-20) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10381e6c), reg_esi, out_edx));
    t20 = (*out_edx);
    if (self->f_158 == 0)
    {
        edx = t20;
    }
    else
    {
        eax = (uintptr_t)self->f_158;
        edx = t20;
        *out_eax = (uintptr_t)((struct o_10005a40_v6732 *)eax);
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t21 = (XI_AT(-16) CMoResource_ReleaseChain(0u, (struct o_10071ec0_1 *)((struct o_10005a40_v6732 *)eax)->f_0, reg_edi, (*out_edx), reg_esi, (struct o_10071ec0_1 *)reg_esi, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t22 = (*out_edx);
        *out_edx = t22;
        {
            reg_ecx = (uintptr_t)(&self->f_158);
            (XI_AT(-16) YmResource_fn_10071050((*out_eax), reg_edi, reg_esi, &reg_ecx, out_edx));
        }
        t23 = (*out_edx);
        self->f_158 = 0;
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
        t24 = (uint32_t)KaHelpMes_ResetLoadMes((struct o_10221270_0 *)(eax + 0x20u), 2u);
        t25 = (*out_edx);
        eax = t24;
        edx = t25;
    }
    *out_edx = edx;
    return (uint32_t)(XI_AT(0) OnDrawCalc_fn_101ee520((struct o_101ee520_0 *)self, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, &reg_ecx, out_edx));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_cnqframe_fn_101e7ef0(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) menu_cnqframe_fn_101e7ef0((struct o_101e7ef0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
