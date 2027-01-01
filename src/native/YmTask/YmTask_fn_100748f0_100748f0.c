/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100748f0 */
#define XI_TYPED
#include "YmTask_fn_100748f0_100748f0.h"

uintptr_t YmTask_fn_100748f0(struct o_10014390_v655 *self, uintptr_t in_edx, uintptr_t *out_edx)
{
    uint32_t t1;
    self->f_c = 0u;
    self->f_8 = 0u;
    self->f_4 = 0u;
    self->f_18 = 0u;
    self->f_1c = 0u;
    t1 = g_1047d13c;
    self->f_20 = (uint8_t)((uint8_t)t1);
    g_1047d13c = (uint8_t)0u;
    self->f_14 = 0u;
    self->f_22 = (uint16_t)0u;
    self->f_10 = 0u;
    self->f_24 = 0u;
    self->f_28 = 0u;
    *out_edx = ((uint32_t)in_edx & 0xffffff00u) | t1;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmTask_fn_100748f0(a0, a1, a2) ((uint32_t)(uintptr_t)YmTask_fn_100748f0((struct o_10014390_v655 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
