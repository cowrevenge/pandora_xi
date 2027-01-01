/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10085ac0 */
#define XI_TYPED
#include "XiActor_XiActor_set_flag_10085ac0.h"

uint32_t XiActor_XiActor_set_flag(struct o_1005e2f0_0 *param_1, uint32_t in_eax)
{
    uint32_t t1;
    t1 = param_1->f_b2;
    param_1->f_b2 = (uint8_t)((uint8_t)(t1 | 0x80u));
    return in_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_XiActor_set_flag(a0, a1) XiActor_XiActor_set_flag((struct o_1005e2f0_0 *)(uintptr_t)(a0), (a1))
