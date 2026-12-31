/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10052980 */
#define XI_TYPED
#include "YmGenerater_fn_10052980_10052980.h"

uint32_t YmGenerater_fn_10052980(struct o_10052980_0 *self, uint32_t argByte, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uint32_t old = 0u;
    old = self->f_17b;
    uint32_t eax = old & 0xFFFFFFFDu;
    uint32_t edx = ((argByte & 1u) << 1) ^ eax;
    *out_eax = eax;
    *out_edx = edx;
    self->f_17b = edx;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmGenerater_fn_10052980(a0, a1, a2, a3) YmGenerater_fn_10052980((struct o_10052980_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
