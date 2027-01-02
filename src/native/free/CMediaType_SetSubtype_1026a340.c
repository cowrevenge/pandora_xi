/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026a340 */
#define XI_TYPED
#include "CMediaType_SetSubtype_1026a340.h"

uint32_t CMediaType_SetSubtype(struct o_1016fcd0_v1090 *self, struct o_1000f790_1 *arg1, uintptr_t *out_edx)
{
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    self->f_10 = arg1->f_0;
    t1 = arg1->f_4;
    self->f_14 = t1;
    t2 = arg1->f_8;
    self->f_18 = t2;
    t3 = arg1->f_c;
    self->f_1c = t3;
    *out_edx = t2;
    return t3;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMediaType_SetSubtype(a0, a1, a2) CMediaType_SetSubtype((struct o_1016fcd0_v1090 *)(uintptr_t)(a0), (struct o_1000f790_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
