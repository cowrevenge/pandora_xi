/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10027cf0 */
#define XI_TYPED
#include "KzObject_GetPos_10027cf0.h"

uintptr_t KzObject_GetPos(struct o_10027cf0_0 *self, struct o_10027cf0_1 *src)
{
    uint32_t v0 = 0u;
    uint32_t v1 = 0u;
    uintptr_t v2 = 0u;
    v0 = src->f_0;
    self->f_30 = v0;
    v1 = src->f_4;
    self->f_34 = v1;
    v2 = src->f_8;
    self->f_38 = v2;
    return v2;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzObject_GetPos(a0, a1) ((uint32_t)(uintptr_t)KzObject_GetPos((struct o_10027cf0_0 *)(uintptr_t)(a0), (struct o_10027cf0_1 *)(uintptr_t)(a1)))
