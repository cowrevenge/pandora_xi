/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ba240 */
#define XI_TYPED
#include "CIwNameMenu_wraps_sqPlayOnlineVulgarCharaEntryTest_wrapper_101ba240.h"

/* not converted yet: sqPlayOnlineVulgarCharaEntryTest_wrapper */
#ifdef XI_JUDGE32
#include "sqPlayOnlineVulgarCharaEntryTest_wrapper_101ba520.h"
#define sqPlayOnlineVulgarCharaEntryTest_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18) ((uintptr_t)(uint32_t)(sqPlayOnlineVulgarCharaEntryTest_wrapper)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18)))
#else
extern uintptr_t sqPlayOnlineVulgarCharaEntryTest_wrapper(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void CIwNameMenu_wraps_sqPlayOnlineVulgarCharaEntryTest_wrapper(uintptr_t param_1, uint32_t in_cf, uintptr_t in_df, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_ecx = (uintptr_t)g_10662db8;
    uint32_t uVar1;
    if (g_10662db8 == 0)
    {
        *out_eax = 0xffffffff;
        return;
    }
    uVar1 = ((uint32_t)sqPlayOnlineVulgarCharaEntryTest_wrapper(0x0u, 0u, (*out_ecx), param_1, in_cf, in_df, in_edi, in_esi, in_of, in_pf, in_sf, in_zf, in_edi, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    *out_eax = uVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwNameMenu_wraps_sqPlayOnlineVulgarCharaEntryTest_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) CIwNameMenu_wraps_sqPlayOnlineVulgarCharaEntryTest_wrapper((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))
