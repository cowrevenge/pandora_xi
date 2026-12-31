/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a4710 */
#define XI_TYPED
#include "XiCollisionActor_XiCollisionActor_get_current_area_id_100a4710.h"

void XiCollisionActor_XiCollisionActor_get_current_area_id(struct o_100a4700_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->f_5e4;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiCollisionActor_XiCollisionActor_get_current_area_id(a0, a1) XiCollisionActor_XiCollisionActor_get_current_area_id((struct o_100a4700_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
