/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10107260 */
#define XI_TYPED
#include "FFWCaGetAreaType_wrapper_a_10107260.h"

/* not converted yet: FFWCaGetAreaType */
#ifdef XI_JUDGE32
#include "FFWCaGetAreaType_10107210.h"
#define FFWCaGetAreaType(a0, a1, a2, a3, a4) (FFWCaGetAreaType)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
extern void FFWCaGetAreaType(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
uintptr_t FFWCaGetAreaType_wrapper_a(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t puVar1;
    puVar1 = (uintptr_t)(&g_10364b20);
    if (param_1 != 0)
    {
        puVar1 = (uintptr_t)(&g_10364990);
    }
    return (FFWCaGetAreaType(param_3, 0x1f, param_2, (uintptr_t)((struct o_10107260_v3 *)puVar1), &pnx_callee_eax), pnx_callee_eax);
}

#undef FFWCaGetAreaType

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFWCaGetAreaType_wrapper_a(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)FFWCaGetAreaType_wrapper_a((a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
