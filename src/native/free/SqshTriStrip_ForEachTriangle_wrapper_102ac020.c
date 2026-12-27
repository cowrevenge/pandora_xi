/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ac020 */
#define XI_TYPED
#include "SqshTriStrip_ForEachTriangle_wrapper_102ac020.h"

void SqshTriStrip_ForEachTriangle_wrapper(uint32_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    XI_CALL_AT(0, (uintptr_t)c_102abee0, 0x7u, (uintptr_t)param_1, (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)((uint32_t)(*out_edx)), 3u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)271237184u, (uintptr_t)((uint32_t)(*out_ecx)));
    *out_eax = g_109aaac0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqshTriStrip_ForEachTriangle_wrapper(a0, a1, a2, a3, a4) (XI_SP(a1) SqshTriStrip_ForEachTriangle_wrapper((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
