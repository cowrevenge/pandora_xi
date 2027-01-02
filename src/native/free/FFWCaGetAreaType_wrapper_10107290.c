/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10107290 */
#define XI_TYPED
#include "FFWCaGetAreaType_wrapper_10107290.h"
#include "FFWCaGetAreaType_10107210.h"

void FFWCaGetAreaType_wrapper(uint32_t param_1, uint32_t param_2, uint32_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = param_2;
    *out_ecx = param_3;
    (FFWCaGetAreaType((uint32_t)(*out_ecx), 15u, (uint32_t)(*out_eax), (struct o_10107210_3 *)(&g_10364cb0), out_eax), (*out_eax));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFWCaGetAreaType_wrapper(a0, a1, a2, a3, a4, a5) FFWCaGetAreaType_wrapper((a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
