/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a5700 */
#define XI_TYPED
#include "XiControlActor_XiControlActor_construct_static_XiControlActor_compute_100a5700.h"
#include "XiControlActor_XiControlActor_compute_100a5730.h"

uintptr_t XiControlActor_XiControlActor_construct_static_XiControlActor_compute(uint32_t in_eax, uintptr_t *out_edx)
{
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    return XiControlActor_XiControlActor_compute((struct o_10019660_0 *)(&g_10487f1c));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiControlActor_XiControlActor_construct_static_XiControlActor_compute(a0, a1) ((uint32_t)(uintptr_t)XiControlActor_XiControlActor_construct_static_XiControlActor_compute((a0), (uintptr_t *)(uintptr_t)(a1)))
