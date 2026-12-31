/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10201b10 */
#define XI_TYPED
#include "YkWndPartySolo1_fn_10201b10_10201b10.h"

uint32_t YkWndPartySolo1_fn_10201b10(struct o_10201b10_0 *self, uint32_t arg_byte, uint32_t eax_in, uint32_t edx_in, uintptr_t *out_edx)
{
    uint32_t eax = (eax_in & 0xFFFFFF00u) | (arg_byte & 0xFFu);
    if ((arg_byte & 0xFFu) != 0u)
    {
        self->f_30 = (uint8_t)0u;
    }
    *out_edx = edx_in;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPartySolo1_fn_10201b10(a0, a1, a2, a3, a4) YkWndPartySolo1_fn_10201b10((struct o_10201b10_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4))
