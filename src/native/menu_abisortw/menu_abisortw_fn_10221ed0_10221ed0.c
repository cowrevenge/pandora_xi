/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10221ed0 */
#define XI_TYPED
#include "menu_abisortw_fn_10221ed0_10221ed0.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_SetCursolNoSelect_10118e90.h"

uintptr_t menu_abisortw_fn_10221ed0(uintptr_t self, uintptr_t eax, uintptr_t ecx, uintptr_t edx, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t v_eax;
    uintptr_t v_ecx;
    uintptr_t v_edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    if (((struct o_10221ed0_0 *)self)->f_8 == 0)
    {
        v_eax = self;
        v_edx = edx;
    }
    else
    {
        v_ecx = ((struct o_10221ed0_0 *)self)->f_8;
        t1 = ((uint32_t)edx & 0xffff0000u) | ((uint16_t)(((struct o_10221ed0_0 *)self)->f_30_2 + ((uint16_t)(((struct o_10221ed0_0 *)self)->f_54_2 - ((struct o_10221ed0_0 *)self)->f_38_2))));
        t2 = (XI_AT(-8) CTkMenuCtrlData_CTkMenuCtrlData_SetCursolNoSelect(0u, (struct o_10118db0_1 *)v_ecx, t1, in_af, in_cf, in_df, self, reg_ebp, reg_ebx, reg_edi, t1, reg_esi, in_of, in_pf, in_sf, in_zf, reg_edi, (struct o_10118db0_1 *)reg_esi, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t3 = (*out_edx);
        v_eax = t2;
        v_edx = t3;
    }
    *out_edx = v_edx;
    return v_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_abisortw_fn_10221ed0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a15) menu_abisortw_fn_10221ed0((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (a14), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
