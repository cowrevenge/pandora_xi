/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a57c0 */
#define XI_TYPED
#include "CXiControlActor_SetVec4_100a57c0.h"

uintptr_t CXiControlActor_SetVec4(struct o_100a57c0_0 *self, uintptr_t arg1, uintptr_t *out_edx)
{
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    self->f_d4 = ((struct o_100667a0_v101 *)arg1)->f_0;
    t1 = ((struct o_100667a0_v101 *)arg1)->f_4;
    self->f_d8 = t1;
    t2 = ((struct o_100667a0_v101 *)arg1)->f_8;
    self->f_dc = t2;
    t3 = ((struct o_100667a0_v101 *)arg1)->f_c;
    self->f_e0 = (uint32_t)t3;
    *out_edx = t2;
    return t3;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiControlActor_SetVec4(a0, a1, a2) ((uint32_t)(uintptr_t)CXiControlActor_SetVec4((struct o_100a57c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
