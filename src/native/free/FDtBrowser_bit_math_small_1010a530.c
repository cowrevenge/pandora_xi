/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010a530 */
#define XI_TYPED
#include "FDtBrowser_bit_math_small_1010a530.h"
#include "FDtHist_HasDefaultNode_1010f210.h"

uint32_t FDtBrowser_bit_math_small(struct o_1010a530_0 *self, uint32_t eax_in, uint32_t eax, uint32_t ecx, uint32_t edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    struct o_1010a470_3 *loaded = self->f_8f0;
    if (loaded == 0)
    {
        return eax_in & 0xFFFFFF00u;
    }
    *out_ecx = (uintptr_t)loaded;
    uint32_t result = FDtHist_HasDefaultNode(((struct o_1010a470_3 *)(*out_ecx)));
    return result;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtBrowser_bit_math_small(a0, a1, a2, a3, a4, a5, a6) FDtBrowser_bit_math_small((struct o_1010a530_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
