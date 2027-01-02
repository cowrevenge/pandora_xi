/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1029a710 */
#define XI_TYPED
#include "SqinSkin_ReleaseIfHasData_1029a710.h"
#include "SqinSkin_BuildPartShapes_1029a470.h"

uintptr_t SqinSkin_ReleaseIfHasData(struct o_10289010_v1507 *param_1, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_af = 0u;
    uintptr_t pnx_callee_cf = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t pnx_callee_of = 0u;
    uintptr_t pnx_callee_pf = 0u;
    uintptr_t pnx_callee_sf = 0u;
    uintptr_t pnx_callee_zf = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    struct o_10289010_v1507 *eax;
    void *ecx;
    if (param_1 == 0)
    {
        goto L_1029a728;
    }
    eax = param_1;
    if (eax->f_3c == 0)
    {
        goto L_1029a728;
    }
    ecx = eax->f_3c;
    param_1 = eax;
    *out_eax = ((XI_AT(0) SqinSkin_BuildPartShapes(0u, ecx, (struct o_1029a470_2 *)param_1, 0u, in_cf, in_df, (uintptr_t)eax, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, reg_esi, &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
    return (*out_eax);
L_1029a728:;
    return (*out_eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqinSkin_ReleaseIfHasData(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a11) SqinSkin_ReleaseIfHasData((struct o_10289010_v1507 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
