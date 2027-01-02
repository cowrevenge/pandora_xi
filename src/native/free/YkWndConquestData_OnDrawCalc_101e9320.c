/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e9320 */
#define XI_TYPED
#include "YkWndConquestData_OnDrawCalc_101e9320.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuCtrlData_RePosition_10119110.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMenuMng_fn_101602f0_101602f0.h"

uint32_t YkWndConquestData_OnDrawCalc(struct o_101e9320_0 *self, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uint16_t *)(uintptr_t)(xi_my + (-16)))
#define l_e (*(uint16_t *)(uintptr_t)(xi_my + (-14)))
#define l_c (*(uint16_t *)(uintptr_t)(xi_my + (-12)))
#define l_a (*(uint16_t *)(uintptr_t)(xi_my + (-10)))
#define l_8 (*(struct o_100be060_v844 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6732 l_14;
    uint16_t l_10;
    uint16_t l_e;
    uint16_t l_c;
    uint16_t l_a;
    struct o_100be060_v844 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    struct o_1012bf60_v5 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uint32_t t14;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_14.f_0 = in_ebx;
    l_18.f_0 = in_esi;
    l_1c.f_0 = in_edi;
    l_20.f_0 = (uintptr_t)(&l_10);
    t1 = self->f_8;
    l_10 = (uint16_t)0u;
    l_e = (uint16_t)0u;
    l_c = (uint16_t)0u;
    l_a = (uint16_t)0u;
    (XI_AT(-36) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)t1, reg_edi, reg_esi, (uintptr_t)(&l_10), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
    if (g_10663648 == 0)
    {
        edi = 0u;
    }
    else
    {
        eax = g_10663648;
        edi = ((struct o_101d1e90_v146 *)eax)->f_1c;
    }
    if (((int16_t)edi) <= ((int32_t)((uint32_t)(((int32_t)(((uint32_t)((int16_t)((uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4))) - ((uint32_t)(((int32_t)((uint32_t)((int16_t)((uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4)))) >> 0x1fu)))) >> 1u))))
    {
        eax = (uint32_t)(((int32_t)(((uint32_t)((int16_t)((uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4))) - ((uint32_t)(((int32_t)((uint32_t)((int16_t)((uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4)))) >> 0x1fu)))) >> 1u);
        ecx = (uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4;
        if (((int16_t)l_10) >= ((int32_t)eax))
        {
            edx = (uint32_t)((int16_t)l_10);
        }
        else
        {
            edx = (uint32_t)((int16_t)l_10);
            l_20.f_0 = 1u;
            t9 = (uintptr_t)self->f_8;
            l_24.f_0 = t9;
            *out_edx = (uint32_t)edx;
            t10 = (XI_AT(-40) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t9, 1u, t9, (*out_edx), &pnx_callee_eax, out_edx));
            t11 = (*out_ecx);
            t12 = (*out_edx);
            eax = t10;
            ecx = t11;
            edx = t12;
        }
    }
    else
    {
        eax = (uint32_t)(((int32_t)(((uint32_t)((int16_t)((uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4))) - ((uint32_t)(((int32_t)((uint32_t)((int16_t)((uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4)))) >> 0x1fu)))) >> 1u);
        edx = (uint32_t)((int16_t)edi);
        if (((int16_t)l_10) <= ((int32_t)eax))
        {
            ecx = (uint32_t)((int16_t)l_10);
        }
        else
        {
            l_20.f_0 = 0u;
            l_24.f_0 = 0u;
            l_28.f_0 = (uintptr_t)(&l_8);
            l_8.f_0 = 0x10u;
            t2 = (uint32_t)((int16_t)l_e);
            *(&l_8.f_4) = t2;
            *out_edx = t2;
            CTkMenuMng_fn_101602f0((struct o_101602f0_0 *)(&g_10621838), (uintptr_t)(&l_8), 0u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
            t3 = (*out_edx);
            t4 = (uint32_t)((int16_t)l_e);
            l_20.f_0 = t4;
            l_24.f_0 = 0x10u;
            *(&l_8.f_4) = t4;
            *out_edx = t3;
            t5 = (uintptr_t)self->f_8;
            t6 = (XI_AT(-40) CTkMenuCtrlData_RePosition(0u, (struct o_10119110_1 *)t5, 0x10u, t4, t4, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_edi, (struct o_10119110_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t7 = (*out_ecx);
            t8 = (*out_edx);
            eax = t6;
            ecx = t7;
            edx = t8;
        }
    }
    t13 = self->f_19;
    t14 = self->f_1a;
    self->f_19 = (uint8_t)((uint8_t)(t13 + t14));
    if (((uint8_t)(t13 + t14)) >= 0x20u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)(t13 + t14));
        ecx = ((uint32_t)ecx & 0xffffff00u) | t14;
        edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)(t13 + t14));
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)(t13 + t14));
        ecx = ((uint32_t)ecx & 0xffffff00u) | t14;
        edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)(t13 + t14));
        self->f_19 = (uint8_t)0x20u;
        self->f_1a = (uint8_t)8u;
    }
    if (self->f_19 <= 0x80u)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | 0x80u;
    }
    else
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | 0x80u;
        self->f_19 = (uint8_t)((uint8_t)((uint32_t)eax));
        self->f_1a = (uint8_t)0xf8u;
    }
    *out_edx = (uint32_t)edx;
    return (uint32_t)eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_8
#undef l_a
#undef l_c
#undef l_e

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndConquestData_OnDrawCalc(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a5) YkWndConquestData_OnDrawCalc((struct o_101e9320_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
