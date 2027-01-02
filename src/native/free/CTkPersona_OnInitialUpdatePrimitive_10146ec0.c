/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10146ec0 */
#define XI_TYPED
#include "CTkPersona_OnInitialUpdatePrimitive_10146ec0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuCtrlData_RePosition_10119110.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_fn_101602f0_101602f0.h"
#include "CTkPersona_UpdateStatusInfo_10147000.h"
#include "get_font_by_index_101c8c30.h"

uintptr_t CTkPersona_OnInitialUpdatePrimitive(struct o_10146ec0_0 *self, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100be060_v844 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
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
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    struct o_n22235 **t13;
    uint32_t t14;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_c.f_0 = in_esi;
    if (self->f_1c == 1u)
    {
        l_10.f_0 = 0u;
        l_14.f_0 = 0u;
        l_18.f_0 = (uintptr_t)(&l_8);
        l_8.f_0 = 0x10u;
        *(&l_8.f_4) = 0x10u;
        CTkMenuMng_fn_101602f0((struct o_101602f0_0 *)(&g_10621838), (uintptr_t)(&l_8), 0u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
        l_10.f_0 = 0x10u;
        l_14.f_0 = 0x10u;
        *out_edx = 0x10u;
        (XI_AT(-24) CTkMenuCtrlData_RePosition(0u, (struct o_10119110_1 *)self->f_8, 0x10u, 0x10u, 0x10u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_edi, (struct o_10119110_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t5 = (*out_edx);
        self->f_8->f_38 = (uint8_t)(self->f_8->f_38 | 0x20u);
        if (g_105783e8 == 0)
        {
            eax = g_105783e8;
            edx = t5;
        }
        else
        {
            eax = g_105783e8;
            edx = t5;
            ((struct o_10142170_v1 *)eax)->f_1c = (uint8_t)0u;
        }
        l_10.f_0 = 0u;
        l_14.f_0 = 1u;
        l_18.f_0 = (uintptr_t)(&g_10371518);
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t6 = (XI_AT(-28) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_10371518), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t7 = (*out_edx);
        l_10.f_0 = 0u;
        l_14.f_0 = 1u;
        l_18.f_0 = (uintptr_t)(&g_103715ac);
        *out_edx = t7;
        {
            pnx_callee_eax = (*out_eax);
            t8 = (XI_AT(-28) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_103715ac), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t9 = (*out_edx);
        eax = t8;
        edx = t9;
    }
    else
    {
        eax = self->f_1c - 1u;
        if (((uint32_t)eax) != 1u)
        {
            eax = ((uint32_t)eax) - 1u;
            edx = in_edx;
        }
        else
        {
            l_10.f_0 = 0u;
            l_14.f_0 = 0u;
            l_18.f_0 = (uintptr_t)(&l_8);
            l_8.f_0 = 0x10u;
            *(&l_8.f_4) = 0x30u;
            *out_eax = (uintptr_t)(&l_8);
            t1 = CTkMenuMng_fn_101602f0((struct o_101602f0_0 *)(&g_10621838), (uintptr_t)(&l_8), 0u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
            l_10.f_0 = 0x30u;
            l_14.f_0 = 0x10u;
            *out_edx = 0x10u;
            (XI_AT(-24) CTkMenuCtrlData_RePosition(0u, (struct o_10119110_1 *)self->f_8, 0x10u, 0x30u, t1, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_edi, (struct o_10119110_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t2 = (*out_edx);
            l_10.f_0 = (uintptr_t)(&self->p_14);
            *out_edx = t2;
            t3 = (XI_AT(-20) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)self->f_8, reg_edi, reg_esi, (uintptr_t)(&self->p_14), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
            t4 = (*out_edx);
            eax = t3;
            edx = t4;
        }
    }
    *out_edx = edx;
    CTkPersona_UpdateStatusInfo((struct o_10147000_0 *)self);
    t10 = 0u;
    t11 = (*out_ecx);
    t12 = (*out_edx);
    l_10.f_0 = 2u;
    t13 = (get_font_by_index(2u, &pnx_callee_eax), ((struct o_n22235 **)pnx_callee_eax));
    t14 = (*t13)->f_6b8;
    self->f_24 = t14;
    *out_edx = t14;
    return (uintptr_t)t13;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPersona_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a7) CTkPersona_OnInitialUpdatePrimitive((struct o_10146ec0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
