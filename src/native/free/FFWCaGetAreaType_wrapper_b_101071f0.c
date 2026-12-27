/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101071f0 */
#define XI_TYPED
#include "FFWCaGetAreaType_wrapper_b_101071f0.h"

/* not converted yet: FFWCaGetAreaType */
#ifdef XI_JUDGE32
#include "FFWCaGetAreaType_10107210.h"
#define FFWCaGetAreaType(a0, a1, a2, a3, a4) (FFWCaGetAreaType)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
extern void FFWCaGetAreaType(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
void FFWCaGetAreaType_wrapper_b(uint32_t param_1, uint32_t param_2, uint32_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = param_2;
    *out_ecx = param_3;
    (FFWCaGetAreaType((uint32_t)(*out_ecx), 3u, (uint32_t)(*out_eax), (uintptr_t)(&g_10364950), out_eax), (uint32_t)(*out_eax));
    return;
}

#undef FFWCaGetAreaType

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFWCaGetAreaType_wrapper_b(a0, a1, a2, a3, a4, a5) FFWCaGetAreaType_wrapper_b((a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
