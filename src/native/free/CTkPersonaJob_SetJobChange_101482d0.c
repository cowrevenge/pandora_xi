/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101482d0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkPersonaJob_SetJobChange_101482d0.h"
#include "CTkMenuCtrlData_RePosition_10119110.h"
#include "CTkMenuMng_fn_101602f0_101602f0.h"

uintptr_t CTkPersonaJob_SetJobChange(uint32_t pnx_entry, uintptr_t self, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t machine_esi, uint32_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10018370_0 **)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_n23160 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10018370_0 *l_18;
    struct o_10005a40_v6146 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_100013c0_t3 l_c;
    struct o_n23160 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = self;
    uintptr_t reg_edi = in_edi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = machine_esi;
            in_esi = l_c.f_0;
            *out_esi = l_c.f_0;
            goto E_101482e2;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            goto E_10148305;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            goto E_10148317;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_1014832f;
        case 5:
            eax = (*out_eax);
            self = machine_esi;
            in_esi = l_c.f_0;
            *out_esi = l_c.f_0;
            goto E_1014833f;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            goto E_10148362;
        case 7:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            goto E_10148374;
        case 8:
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_1014838d;
        case 9:
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_10148391;
        default:
            break;
    }
    l_c.f_0 = in_esi;
    l_10.f_0 = 0u;
    l_14.f_0 = 0u;
    if (arg_0x4 == 0u)
    {
        eax = arg_0x4;
        goto L_1014833f;
    }
E_101482e2:;
    l_18 = (struct o_10018370_0 *)(&l_8);
    ((struct o_101482d0_1 *)self)->a_0[0].f_14_1 = (uint8_t)1u;
    l_8.f_0 = 0x10u;
    *(&l_8.f_4) = 0x12cu;
    *out_eax = (uintptr_t)(&l_8);
    t1 = CTkMenuMng_fn_101602f0((struct o_101602f0_0 *)(&g_10621838), (uintptr_t)l_18, l_14.f_0, l_10.f_0, pnx_callee_st, &pnx_callee_top, 0x27fu, &reg_ecx, out_edx);
    eax = t1;
E_10148305:;
    t2 = *(&l_8.f_4);
    l_10.f_0 = t2;
    t3 = l_8.f_0;
    l_14.f_0 = t3;
    (XI_AT(-24) CTkMenuCtrlData_RePosition(0u, (struct o_10119110_1 *)(*(struct o_1008db40_v808 **)((unsigned char *)self + XI_BY(0x8, 0x10))), t3, t2, eax, reg_ebp, reg_ebx, reg_edi, t3, (*out_esi), reg_edi, (struct o_10119110_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
E_10148317:;
    t4 = (*(struct o_1008db40_v808 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_34 | 2u;
    (*(struct o_1008db40_v808 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_34 = t4;
    if (g_105783ec->f_8 == 0)
    {
        eax = (uintptr_t)g_105783ec->f_8;
        edx = t4;
        goto L_10148391;
    }
    eax = (uintptr_t)g_105783ec->f_8;
    edx = t4;
E_1014832f:;
    t5 = ((struct o_1008db40_v808 *)eax)->f_34 & 0xfffffffeu;
    t6 = l_c.f_0;
    ((struct o_1008db40_v808 *)eax)->f_34 = t5;
    *out_esi = t6;
    *out_edx = edx;
    return (uintptr_t)((struct o_1008db40_v808 *)eax);
L_1014833f:;
E_1014833f:;
    ((struct o_101482d0_1 *)self)->a_0[0].f_14_1 = (uint8_t)0u;
    l_18 = (struct o_10018370_0 *)(&l_8);
    l_8.f_0 = 0x82u;
    *(&l_8.f_4) = 0x30u;
    CTkMenuMng_fn_101602f0((struct o_101602f0_0 *)(&g_10621838), (uintptr_t)(&l_8), l_14.f_0, l_10.f_0, pnx_callee_st, &pnx_callee_top, 0x27fu, &reg_ecx, out_edx);
E_10148362:;
    t7 = *(&l_8.f_4);
    l_10.f_0 = t7;
    t8 = l_8.f_0;
    l_14.f_0 = t8;
    (XI_AT(-24) CTkMenuCtrlData_RePosition(0u, (struct o_10119110_1 *)(*(struct o_1008db40_v808 **)((unsigned char *)self + XI_BY(0x8, 0x10))), t8, t7, t8, reg_ebp, reg_ebx, reg_edi, t7, (*out_esi), reg_edi, (struct o_10119110_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
E_10148374:;
    t9 = (*(struct o_1008db40_v808 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_34 & 0xfffffffdu;
    (*(struct o_1008db40_v808 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_34 = t9;
    if (g_105783ec->f_8 == 0)
    {
        eax = (uintptr_t)g_105783ec->f_8;
        edx = t9;
    }
    else
    {
        eax = (uintptr_t)g_105783ec->f_8;
        edx = t9;
    E_1014838d:;
        t10 = ((struct o_1008db40_v808 *)eax)->f_34;
        ((struct o_1008db40_v808 *)eax)->f_34 = (uint32_t)(t10 | 1u);
    }
L_10148391:;
E_10148391:;
    *out_esi = l_c.f_0;
    *out_edx = edx;
    return eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPersonaJob_SetJobChange(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a7) CTkPersonaJob_SetJobChange(((a0) == 0x101482e2u ? 1u : (a0) == 0x10148305u ? 2u : (a0) == 0x10148317u ? 3u : (a0) == 0x1014832fu ? 4u : (a0) == 0x1014833fu ? 5u : (a0) == 0x10148362u ? 6u : (a0) == 0x10148374u ? 7u : (a0) == 0x1014838du ? 8u : (a0) == 0x10148391u ? 9u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
