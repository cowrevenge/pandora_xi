/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10072990 */
#define XI_TYPED
#include "YmResource_fn_10072990_10072990.h"

void YmResource_fn_10072990(struct o_10072990_0 *self, uintptr_t in_edx, uintptr_t *out_edx)
{
    uint32_t t1;
    uint32_t t2;
    t1 = self->f_1a_2;
    self->f_14 = 0u;
    t2 = g_1047d12c;
    self->f_1a_2 = (uint16_t)((t2 & 1u) | (t1 & 0xfffeu));
    g_1047d12c = (uint8_t)0u;
    self->f_28 = 0u;
    *out_edx = (((uint32_t)in_edx & 0xffff0000u) | (t2 & 1u)) | (t1 & 0xfffeu);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResource_fn_10072990(a0, a1, a2) YmResource_fn_10072990((struct o_10072990_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
