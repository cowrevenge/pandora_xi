/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10211330 */
#define XI_TYPED
#include "YkWndYesno_OnDecide_on_static_object_10211330.h"
#include "YkWndYesno_OnDecide_10211370.h"

uintptr_t YkWndYesno_OnDecide_on_static_object(uintptr_t in_cf, uintptr_t in_df, uintptr_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    {
        pnx_callee_eax = in_eax;
        return ((XI_AT(0) YkWndYesno_OnDecide(0u, (struct o_10211370_1 *)g_10664520, 0u, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, in_of, in_pf, in_sf, in_zf, (struct o_10211370_1 *)reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndYesno_OnDecide_on_static_object(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a11) YkWndYesno_OnDecide_on_static_object((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
