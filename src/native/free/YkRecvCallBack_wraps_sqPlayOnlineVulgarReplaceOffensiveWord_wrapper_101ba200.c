/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ba200 */
#define XI_TYPED
#include "YkRecvCallBack_wraps_sqPlayOnlineVulgarReplaceOffensiveWord_wrapper_101ba200.h"

/* not converted yet: sqPlayOnlineVulgarReplaceOffensiveWord_wrapper */
#ifdef XI_JUDGE32
#include "sqPlayOnlineVulgarReplaceOffensiveWord_wrapper_101ba350.h"
#define sqPlayOnlineVulgarReplaceOffensiveWord_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(sqPlayOnlineVulgarReplaceOffensiveWord_wrapper)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#else
extern uintptr_t sqPlayOnlineVulgarReplaceOffensiveWord_wrapper(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void YkRecvCallBack_wraps_sqPlayOnlineVulgarReplaceOffensiveWord_wrapper(uint32_t param_1, uintptr_t in_cf, uintptr_t in_df, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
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
    uVar1 = ((uint32_t)sqPlayOnlineVulgarReplaceOffensiveWord_wrapper(0x0u, 0u, (*out_ecx), param_1, in_cf, in_df, (uint32_t)(*out_eax), in_edi, in_esi, in_of, in_pf, in_sf, in_zf, in_edi, in_esi, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    *out_eax = uVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkRecvCallBack_wraps_sqPlayOnlineVulgarReplaceOffensiveWord_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) YkRecvCallBack_wraps_sqPlayOnlineVulgarReplaceOffensiveWord_wrapper((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))
