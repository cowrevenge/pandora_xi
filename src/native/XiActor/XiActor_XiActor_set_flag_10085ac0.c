/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10085ac0 */
#define XI_TYPED
#include "XiActor_XiActor_set_flag_10085ac0.h"

uintptr_t XiActor_XiActor_set_flag(struct o_10085a80_0 *param_1, uintptr_t in_eax)
{
    uint32_t t1;
    t1 = param_1->f_b2_1;
    param_1->f_b2_1 = (uint8_t)((uint8_t)(t1 | 0x80u));
    return in_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_XiActor_set_flag(a0, a1) ((uint32_t)(uintptr_t)XiActor_XiActor_set_flag((struct o_10085a80_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
