/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10118870 */
#define XI_TYPED
#include "CTkMenuCtrlData_LoadCursolInfo_10118870.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_SetCursolNoSelect_10118e90.h"
#include "CTkMenuData_GetLastCursol_1011b330.h"

uintptr_t CTkMenuCtrlData_LoadCursolInfo(struct o_10118870_0 *self, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10004ed0_0 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10004ed0_0 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    struct o_10023010_1 *ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    l_4.f_0 = (uintptr_t)self;
    l_8.f_0 = in_esi;
    l_4.f_0 = 1u;
    if ((self->f_34 & 0x10000u) != 0u)
    {
        edx = in_edx;
    }
    else
    {
        if (self->f_4 == 0)
        {
            edx = in_edx;
        }
        else
        {
            ecx = self->f_4;
            l_c.f_0 = (uintptr_t)(&self->p_4e);
            l_10.f_0 = (uintptr_t)(&l_4);
            CTkMenuData_GetLastCursol((struct o_10117520_v541 *)ecx, (struct o_100af180_3 *)(&l_4), (uintptr_t)(&self->p_4e));
            t1 = (*out_edx);
            if (1u)
            {
                edx = t1;
            }
            else
            {
                edx = t1;
                l_4.f_0 = 1u;
            }
        }
    }
    l_c.f_0 = 1u;
    t2 = (XI_AT(-16) CTkMenuCtrlData_CTkMenuCtrlData_SetCursolNoSelect(0u, (struct o_10118db0_1 *)self, 1u, in_af, in_cf, in_df, 1u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, reg_edi, (struct o_10118db0_1 *)reg_esi, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    return t2;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuCtrlData_LoadCursolInfo(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a13) CTkMenuCtrlData_LoadCursolInfo((struct o_10118870_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a14))))
