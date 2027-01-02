/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ebea0 */
#define XI_TYPED
#include "menu_cmbhwin_fn_101ebea0_101ebea0.h"
#include "CTkMenuCtrlData_RePosition_10119110.h"
#include "CTkMenuMng_fn_101602f0_101602f0.h"

uintptr_t menu_cmbhwin_fn_101ebea0(uint32_t pnx_entry, uintptr_t self, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = self;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    struct o_101ebea0_v31 *t5;
    uintptr_t t6;
    uintptr_t t7;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            in_edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101ebeb1;
        case 2:
            eax = (uint32_t)(*out_eax);
            in_edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101ebeba;
        case 3:
            eax = (uint32_t)(*out_eax);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101ebed8;
        default:
            break;
    }
    if (((struct o_101ebea0_1 *)self)->f_50 != 0xfffffc19u)
    {
        eax = ((struct o_101ebea0_1 *)self)->f_50;
        goto L_101ebeba;
    }
    eax = ((struct o_101ebea0_1 *)self)->f_50;
E_101ebeb1:;
    if (((struct o_101ebea0_1 *)self)->f_54 == 0xfffffc19u)
    {
        goto L_101ebed8;
    }
L_101ebeba:;
E_101ebeba:;
    *out_edx = in_edx;
    CTkMenuMng_fn_101602f0((struct o_101602f0_0 *)(&g_10621838), self + 0x50u, 0u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &reg_ecx, out_edx);
    t1 = (*out_edx);
    t2 = ((struct o_101ebea0_1 *)self)->f_54;
    t3 = ((struct o_101ebea0_1 *)self)->f_50;
    (XI_AT(-20) CTkMenuCtrlData_RePosition(0u, (struct o_10119110_1 *)((struct o_101ebea0_1 *)self)->f_8, t3, t2, t2, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), (*out_edi), (struct o_10119110_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
L_101ebed8:;
E_101ebed8:;
    t4 = ((struct o_101ebea0_1 *)self)->f_8;
    *out_eax = t4;
    *out_edx = (uintptr_t)(*((struct o_101ebea0_1 *)self)->f_58);
    t5 = *((struct o_101ebea0_1 *)self)->f_58;
    t6 = XI_CALL_AT(-8, (uintptr_t)t5->f_14, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_101ebea0_1 *)self)->f_58, (uintptr_t)0u, 2u, (uintptr_t)self, (uintptr_t)t4);
    t7 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t7;
    return t6;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_cmbhwin_fn_101ebea0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a8) menu_cmbhwin_fn_101ebea0(((a0) == 0x101ebeb1u ? 1u : (a0) == 0x101ebebau ? 2u : (a0) == 0x101ebed8u ? 3u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
