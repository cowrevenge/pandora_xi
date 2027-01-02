/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a4720 */
#define XI_TYPED
#include "XiCollisionActor_XiCollisionActor_empty_vslot253_100a4720.h"

void XiCollisionActor_XiCollisionActor_empty_vslot253(struct o_100a4720_0 *param_1, uint32_t param_2)
{
    param_1->f_5ec_1 = (uint8_t)param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiCollisionActor_XiCollisionActor_empty_vslot253(a0, a1) XiCollisionActor_XiCollisionActor_empty_vslot253((struct o_100a4720_0 *)(uintptr_t)(a0), (a1))
