/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014f460 */
#define XI_TYPED
#include "CTkStringDlg_OnKeyDown_1014f460.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkStringDlg_CancelOpe_1014f700.h"
#include "CTkStringDlg_SendOpe_1014f520.h"

uintptr_t CTkStringDlg_OnKeyDown(struct o_1014f460_0 *self, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    if (((uint32_t)((int8_t)self->a_0[0].f_14_1)) == 1u)
    {
        t5 = arg_0x8;
        t6 = (uint32_t)arg_0x4;
        *out_eax = t6;
        *out_edx = t5;
        t7 = (XI_AT(-16) CTkStringDlg_SendOpe((struct o_1014f520_0 *)self, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, in_of, in_pf, in_sf, t6, t5, out_ecx, out_edx));
        t8 = (*out_edx);
        eax = t7;
        edx = t8;
    }
    else
    {
        eax = ((uint32_t)((int8_t)self->a_0[0].f_14_1)) - 1u;
        if (((uint32_t)eax) != 1u)
        {
            eax = ((uint32_t)eax) - 1u;
            edx = in_edx;
        }
        else
        {
            t1 = arg_0x8;
            t2 = (uint32_t)arg_0x4;
            *out_eax = t1;
            *out_edx = in_edx;
            t3 = (XI_AT(-16) CTkStringDlg_CancelOpe(0u, (struct o_1014f700_1 *)((struct o_1014f460_16 *)(*out_ecx)), 0u, 0u, in_df, (*out_eax), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, t2, t1, out_ecx, out_edx));
            t4 = (*out_edx);
            eax = t3;
            edx = t4;
        }
    }
    if (self->f_15c == 0u)
    {
        goto L_1014f4bf;
    }
    if (((struct o_100964f0_v74 *)g_10578198)->f_8 == 0)
    {
        eax = (uintptr_t)((struct o_100964f0_v74 *)g_10578198)->f_8;
        goto L_1014f4bf;
    }
    eax = (uintptr_t)((struct o_100964f0_v74 *)g_10578198)->f_8;
    arg_0x8 = 0u;
    arg_0x4 = eax;
    *out_edx = edx;
    return CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), arg_0x4, arg_0x8, edx, out_edx);
L_1014f4bf:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkStringDlg_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a12) CTkStringDlg_OnKeyDown((struct o_1014f460_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
