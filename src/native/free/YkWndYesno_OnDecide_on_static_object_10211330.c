/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10211330 */
#define XI_TYPED
#include "YkWndYesno_OnDecide_on_static_object_10211330.h"

/* not converted yet: YkWndYesno_OnDecide */
#ifdef XI_JUDGE32
#include "YkWndYesno_OnDecide_10211370.h"
#define YkWndYesno_OnDecide(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a16, a17, a18, a19) (YkWndYesno_OnDecide)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19))
#else
extern void YkWndYesno_OnDecide(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
void YkWndYesno_OnDecide_on_static_object(uintptr_t in_cf, uintptr_t in_df, uint32_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, struct o_10052c00_10 *in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    struct o_10063c60_0 *pnx_callee_ecx = 0;
    uintptr_t pnx_callee_esi = 0u;
    *out_ecx = (uintptr_t)g_10664520;
    (YkWndYesno_OnDecide(0x0u, 0u, (uintptr_t)g_10664520, in_cf, in_df, in_ebp, in_ebx, in_edi, *out_edx, (uintptr_t)in_esi, in_of, in_pf, in_sf, in_zf, (uintptr_t)in_esi, (uintptr_t)&pnx_callee_eax, (uintptr_t)&pnx_callee_ecx, (uintptr_t)out_edx, &pnx_callee_esi), pnx_callee_eax);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndYesno_OnDecide_on_static_object(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) YkWndYesno_OnDecide_on_static_object((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_10052c00_10 *)(uintptr_t)(a6), (a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a12), (a13))
