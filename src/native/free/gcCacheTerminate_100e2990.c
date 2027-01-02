/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e2990 */
#define XI_TYPED
#include "gcCacheTerminate_100e2990.h"
#include "ntCacheDeleteObject_100e1b90.h"

void gcCacheTerminate(struct o_100e1b90_3 *param_1, uintptr_t param_2, uint32_t param_3, void *param_4, uintptr_t param_5, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    (XI_AT(-28) ntCacheDeleteObject((uintptr_t)param_4, param_5, 0x14u, param_1, param_2, param_3, 0u, reg_ebp, reg_ebx, reg_edi, &pnx_callee_eax, out_ecx, out_edx));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcCacheTerminate(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) gcCacheTerminate((struct o_100e1b90_3 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (void *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
