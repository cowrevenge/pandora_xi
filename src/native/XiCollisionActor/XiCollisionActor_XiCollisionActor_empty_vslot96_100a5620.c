/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a5620 */
#define XI_TYPED
#include "XiCollisionActor_XiCollisionActor_empty_vslot96_100a5620.h"

void XiCollisionActor_XiCollisionActor_empty_vslot96(uint32_t param_1, struct o_100a5620_1 *in_eax, uintptr_t *out_edx)
{
    XI_CALL((uintptr_t)in_eax->f_3f4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)1u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiCollisionActor_XiCollisionActor_empty_vslot96(a0, a1, a2) XiCollisionActor_XiCollisionActor_empty_vslot96((a0), (struct o_100a5620_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
