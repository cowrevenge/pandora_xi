/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10222770 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "menu_sortyn_fn_10222770_10222770.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_SetCursolNoSelect_10118e90.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"

uint32_t menu_sortyn_fn_10222770(struct o_1014c840_0 *self, uintptr_t arg4, uint32_t arg5, uintptr_t arg6, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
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
    uintptr_t t2;
    uintptr_t t3;
    if (arg1 != 0)
    {
        goto L_10222781;
    }
    return (uint32_t)arg1 & 0xffffff00u;
L_10222781:;
    self->a_0[0].f_14_4 = arg1;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x18, 0x30)) = arg2;
    self->a_0[0].f_1c_4 = arg3;
    self->a_0[0].f_20_4 = arg4;
    self->a_0[0].f_24_4 = arg6;
    *out_eax = arg6;
    *out_edx = arg4;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), in_cf, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_1038610c), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t2 = (*out_edx);
    if (self->a_0[0].f_8_4 == 0)
    {
        eax = t1;
    }
    else
    {
        eax = t1;
        ecx = self->a_0[0].f_8_4;
        edx = t2;
        if (((uint8_t)arg5) != 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg5);
        }
        else
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg5);
            t3 = (XI_AT(-12) CTkMenuCtrlData_CTkMenuCtrlData_SetCursolNoSelect(0u, (struct o_10118db0_1 *)ecx, 2u, in_af, in_cf, in_df, eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, reg_edi, (struct o_10118db0_1 *)reg_esi, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            eax = t3;
        }
    }
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_sortyn_fn_10222770(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a18) menu_sortyn_fn_10222770((struct o_1014c840_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (a14), (a15), (a16), (a17), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
