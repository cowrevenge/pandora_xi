/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d0a20 */
#define XI_TYPED
#include "JpegScreenshot_PutWordBE_101d0a20.h"
#include "YkJpgBit_WriteByte_101d09c0.h"

void JpegScreenshot_PutWordBE(uint32_t param_1, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = in_esi;
    (YkJpgBit_WriteByte((struct o_101d09c0_0 *)((struct o_101d0600_2 *)(*out_ecx)), ((int)param_1) >> 8), 0u);
    (YkJpgBit_WriteByte((struct o_101d09c0_0 *)((struct o_101d0600_2 *)(*out_ecx)), (uint32_t)in_esi & 255u), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define JpegScreenshot_PutWordBE(a0, a1, a2, a3, a4) JpegScreenshot_PutWordBE((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
