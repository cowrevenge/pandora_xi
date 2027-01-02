/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012b2d0 */
#define XI_TYPED
#include "menu_actionm1_fn_1012b2d0_1012b2d0.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "menu_actionm1_fn_1012af30_1012af30.h"

uintptr_t menu_actionm1_fn_1012b2d0(uintptr_t self, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_8 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (8)))
#else
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
    struct o_10001520_v178 arg_at_8;
    arg_at_8.f_0_4 = (uint32_t)arg_0x8;
#endif
    uintptr_t pnx_callee_eax = 0u;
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
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    l_4.f_0 = in_ebp;
    if (((int32_t)arg_0x8) < 0)
    {
        goto L_1012b2e0;
    }
    eax = arg_0x8;
    if (((int32_t)eax) < 8)
    {
        goto L_1012b2e2;
    }
L_1012b2e0:;
    eax = 0u;
L_1012b2e2:;
    l_8.f_0 = in_esi;
    l_c.f_0 = in_edi;
    esi = self + 0x1cu;
    edi = self + 0x36u;
    ecx = 6u;
    while ((uint32_t)ecx)
    {
        ((struct o_1012b2d0_v11 *)edi)->f_0_4 = ((struct o_1012b2d0_v12 *)esi)->f_0_4;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    t1 = ((struct o_1012b2d0_0 *)self)->f_53;
    ((struct o_1012b2d0_0 *)self)->f_53 = (uint8_t)0u;
    ((struct o_1012b2d0_v11 *)edi)->f_0_2 = (uint16_t)((struct o_1012b2d0_v12 *)esi)->f_0_2;
    ((struct o_1012b2d0_0 *)self)->f_54 = (uint8_t)((uint8_t)t1);
    if (g_104dfd98 == 0)
    {
        ecx = g_104dfd98;
        edx = in_edx;
    }
    else
    {
        ecx = g_104dfd98;
        edx = (uint32_t)eax * 3u;
        esi = (uintptr_t)(&g_1036f390.a_0[(int32_t)((uint32_t)eax)]);
        edi = arg_0x4;
    L_1012b315:;
        t2 = *((uint8_t *)esi);
        arg_0x8 = ((uint32_t)arg_0x8 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((uint8_t)t2))) << 0);
        if (((uint8_t)t2) == 0x1cu)
        {
            goto L_1012b350;
        }
        l_10.f_0 = (uintptr_t)(&arg_at_8);
        l_14.f_0 = edi;
        *out_eax = (uintptr_t)(&arg_at_8);
        *out_ecx = self;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t3 = (XI_AT(-24) menu_actionm1_fn_1012af30(0u, edi, (uint8_t *)(&arg_at_8), reg_edi, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t4 = (*out_ecx);
        t5 = (*out_edx);
        if (((uint8_t)t3) == 0u)
        {
            eax = t3;
            ecx = t4;
            edx = t5;
        }
        else
        {
            eax = t3;
            ecx = t4;
            t6 = (uint8_t)arg_0x8;
            t7 = ((struct o_1012b2d0_0 *)self)->f_53;
            ((struct o_1012b2d0_0 *)self)->a_1c[(int32_t)((uint32_t)t7)] = (uint16_t)((uint16_t)t6);
            t8 = ((struct o_1012b2d0_0 *)self)->f_53;
            ((struct o_1012b2d0_0 *)self)->f_53 = (uint8_t)((uint8_t)(t8 + 1u));
            eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)(t8 + 1u));
            ecx = ((uint32_t)ecx & 0xffff0000u) | t6;
            edx = t7;
        }
        if (((struct o_1012b2d0_0 *)self)->f_53 < 0xdu)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1012b2d0_0 *)self)->f_53;
            esi = (uintptr_t)(((uint8_t *)esi) + (1));
            goto L_1012b315;
        }
    }
L_1012b350:;
    if (((struct o_1012b2d0_0 *)self)->f_8 == 0)
    {
        eax = ((struct o_1012b2d0_0 *)self)->f_8;
        goto L_1012b37b;
    }
    eax = ((struct o_1012b2d0_0 *)self)->f_8;
    ((struct o_1012b2d0_v58 *)eax)->f_58 = (uint16_t)((struct o_1012b2d0_0 *)self)->f_53;
    t9 = ((struct o_1012b2d0_0 *)self)->f_8;
    arg_0x8 = 0u;
    t10 = ((uint32_t)edx & 0xffff0000u) | ((struct o_1012b2d0_v58 *)t9)->f_4c;
    arg_0x4 = t10;
    *out_edx = t10;
    return (XI_AT(0) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)t9, in_af, in_cf, in_df, eax, reg_ebp, reg_ebx, reg_edi, t10, reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, reg_edi, (struct o_10118db0_1 *)reg_esi, arg_0x4, (uint32_t)arg_0x8, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
L_1012b37b:;
    return eax;
}

#undef arg_at_8
#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_actionm1_fn_1012b2d0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a14) menu_actionm1_fn_1012b2d0((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
