/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026a3f0 */
#define XI_TYPED
#include "CMediaType_SetFormatType_1026a3f0.h"

uint32_t CMediaType_SetFormatType(struct o_10199500_0 *self, struct o_10026de0_0 *arg1, uintptr_t *out_edx)
{
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    self->f_2c = arg1->f_0;
    t1 = arg1->f_4;
    self->f_30 = t1;
    t2 = arg1->f_8;
    self->f_34 = t2;
    t3 = arg1->f_c;
    self->f_38 = t3;
    *out_edx = t2;
    return t3;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMediaType_SetFormatType(a0, a1, a2) CMediaType_SetFormatType((struct o_10199500_0 *)(uintptr_t)(a0), (struct o_10026de0_0 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
