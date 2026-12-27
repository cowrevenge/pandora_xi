/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10022230 */
#define XI_TYPED
#include "Actor_InitIndexTable_10022230.h"
#include "Actor_ClearIndexTable_100220e0.h"

uintptr_t Actor_InitIndexTable(struct o_10022230_0 *self, uintptr_t in_edx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t edx;
    uint32_t t1;
    uintptr_t t2;
    t1 = (uint32_t)((uint32_t)(Actor_ClearIndexTable((struct o_100220e0_0 *)self), 0u));
    t2 = (*out_edx);
    self->f_10 = (uint8_t)((uint8_t)(t1 | 0xffu));
    self->f_11 = (uint8_t)((uint8_t)(t1 | 0xffu));
    self->f_12 = (uint8_t)((uint8_t)(t1 | 0xffu));
    self->f_13 = (uint8_t)((uint8_t)(t1 | 0xffu));
    eax = (uintptr_t)(&self->p_1c);
    edx = ((uint32_t)t2 & 0xffffff00u) | 0xffu;
L_10022253:;
    ((uint8_t *)eax)[-8] = (uint8_t)((uint8_t)edx);
    *((uint8_t *)eax) = (uint8_t)((uint8_t)edx);
    if (((int32_t)((uint32_t)(((uint32_t)((uintptr_t)((uint8_t *)eax) - (uintptr_t)self)) - 0x1bu))) < 8)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        goto L_10022253;
    }
    self->f_24 = (uint8_t)((uint8_t)edx);
    self->f_25 = (uint8_t)((uint8_t)edx);
    *out_edx = edx;
    return (uintptr_t)self;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Actor_InitIndexTable(a0, a1, a2, a3) ((uint32_t)(uintptr_t)Actor_InitIndexTable((struct o_10022230_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
