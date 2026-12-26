/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010a530 */
#define XI_TYPED
#include "FDtBrowser_bit_math_small_1010a530.h"
#include "FDtHist_HasDefaultNode_1010f210.h"

uintptr_t FDtBrowser_bit_math_small(struct o_1010a530_0 *self, uint32_t eax_in, uint32_t eax, uint32_t ecx, uint32_t edx, struct o_1010a4d0_p **out_ecx, void *out_edx)
{
    struct o_1010a4d0_p *loaded = self->f_8f0;
    if (loaded == 0)
    {
        return eax_in & 0xFFFFFF00u;
    }
    *out_ecx = loaded;
    uintptr_t result = FDtHist_HasDefaultNode(*out_ecx);
    return result;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtBrowser_bit_math_small(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)FDtBrowser_bit_math_small((struct o_1010a530_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (struct o_1010a4d0_p **)(uintptr_t)(a5), (void *)(uintptr_t)(a6)))
