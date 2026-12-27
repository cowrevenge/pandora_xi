/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026a320 */
#define XI_TYPED
#include "CMediaType_SetType_1026a320.h"

uint32_t CMediaType_SetType(struct o_10026de0_0 *self, struct o_10026de0_0 *src, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uint32_t edx;
    uint32_t eax;
    edx = src->f_0;
    self->f_0 = edx;
    edx = src->f_4;
    self->f_4 = edx;
    edx = src->f_8;
    self->f_8 = edx;
    eax = src->f_c;
    self->f_c = eax;
    *out_edx = edx;
    *out_eax = eax;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMediaType_SetType(a0, a1, a2, a3) CMediaType_SetType((struct o_10026de0_0 *)(uintptr_t)(a0), (struct o_10026de0_0 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
