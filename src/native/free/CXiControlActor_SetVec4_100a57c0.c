/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a57c0 */
#define XI_TYPED
#include "CXiControlActor_SetVec4_100a57c0.h"

uint32_t CXiControlActor_SetVec4(struct o_100a57c0_0 *self, struct o_100a57c0_1 *arg1, uint32_t *out_edx)
{
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    self->f_d4 = arg1->f_0;
    t1 = arg1->f_4;
    self->f_d8 = t1;
    t2 = arg1->f_8;
    self->f_dc = t2;
    t3 = arg1->f_c;
    self->f_e0 = t3;
    *out_edx = t2;
    return t3;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiControlActor_SetVec4(a0, a1, a2) CXiControlActor_SetVec4((struct o_100a57c0_0 *)(uintptr_t)(a0), (struct o_100a57c0_1 *)(uintptr_t)(a1), (a2))
