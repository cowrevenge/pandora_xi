/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ba460 */
#define XI_TYPED
#include "sqPlayOnlineGetFileName_wrapper_101ba460.h"

/* not converted yet: sqPlayOnlineGetFileName */
#ifdef XI_JUDGE32
#include "sqPlayOnlineGetFileName_101ba390.h"
#define sqPlayOnlineGetFileName(a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13) ((uintptr_t)(uint32_t)(sqPlayOnlineGetFileName)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
extern uintptr_t sqPlayOnlineGetFileName(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
uint32_t sqPlayOnlineGetFileName_wrapper(uint32_t arg0, uintptr_t arg1, uint32_t ecx, uintptr_t in_df, uintptr_t in_edi, uintptr_t in_edx, struct o_101ba460_6 *in_esi, struct o_101ba460_6 *arg_0xc, uintptr_t *out_eax)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    if (arg0 != 0x18u)
    {
        return 0xFFFFFFFFu;
    }
    uintptr_t eax = arg1;
    struct o_101ba460_6 *self = arg_0xc;
    *out_eax = eax;
    *out_eax = ((uint32_t)sqPlayOnlineGetFileName(0x0u, (uintptr_t)self, eax, in_df, in_edi, in_edx, (uintptr_t)in_esi, (uintptr_t)in_esi, out_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    return (uint32_t)(*out_eax);
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqPlayOnlineGetFileName_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) sqPlayOnlineGetFileName_wrapper((a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_101ba460_6 *)(uintptr_t)(a6), (struct o_101ba460_6 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))
