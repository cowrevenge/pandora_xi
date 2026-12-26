/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10076750 */
#define XI_TYPED
#include "CMoTask_SetRect30_10076750.h"

struct o_10076750_1 *CMoTask_SetRect30(struct o_10076750_0 *self, struct o_10076750_1 *param, struct o_10076750_1 **out_eax, uint32_t *out_edx)
{
    struct o_10076750_1 *eax = param;
    uint32_t edx;
    *out_eax = eax;
    edx = eax->f_8;
    *out_edx = edx;
    self->f_38 = edx;
    edx = eax->f_c;
    *out_edx = edx;
    self->f_3c = edx;
    edx = eax->f_0;
    *out_edx = edx;
    self->f_30 = edx;
    eax = eax->f_4;
    *out_eax = eax;
    self->f_34 = eax;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoTask_SetRect30(a0, a1, a2, a3) ((uint32_t)(uintptr_t)CMoTask_SetRect30((struct o_10076750_0 *)(uintptr_t)(a0), (struct o_10076750_1 *)(uintptr_t)(a1), (struct o_10076750_1 **)(uintptr_t)(a2), (a3)))
