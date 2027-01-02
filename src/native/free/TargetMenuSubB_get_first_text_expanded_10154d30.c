/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10154d30 */
#define XI_TYPED
#include "TargetMenuSubB_get_first_text_expanded_10154d30.h"
#include "DmsgText_ExpandFormCodes_10258450.h"

void TargetMenuSubB_get_first_text_expanded(uintptr_t self, uintptr_t arg1, uintptr_t arg2, void *arg3, uint32_t in_af, uint32_t in_cf, uintptr_t in_df, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    struct o_100e3070_v95 **t1;
    uintptr_t t2;
    uintptr_t t3;
    if (((struct o_10154d30_0 *)self)->f_4 != 0)
    {
        goto L_10154d3c;
    }
    {
        *out_eax = XI_CALL_AT(0, (uintptr_t)((struct o_10154d30_0 *)self)->f_0->f_10, 0x17u, (uintptr_t)((struct o_10154d30_0 *)self)->f_0, (uintptr_t)self, (uintptr_t)in_edx, 3u, (uintptr_t)arg1, (uintptr_t)arg2, (uintptr_t)arg3);
        return;
    }
L_10154d3c:;
    t1 = ((struct o_10154d30_0 *)self)->f_18;
    *out_eax = arg1;
    *out_edx = arg2;
    {
        pnx_callee_eax = (*out_eax);
        t2 = ((XI_AT(-20) DmsgText_ExpandFormCodes(0u, (uintptr_t)arg3, (struct o_10258450_2 *)t1, (struct o_10154bf0_1 *)arg1, arg2, (uintptr_t)arg3, in_af, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, reg_edi, (struct x_menu_conf1 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t3 = (*out_edx);
    *out_edx = t3;
    {
        *out_eax = t2;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenuSubB_get_first_text_expanded(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a16) TargetMenuSubB_get_first_text_expanded((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (void *)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (a14), (a15), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
