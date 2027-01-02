/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a56b0 */
#define XI_TYPED
#include "XiControlActor_fn_100a56b0_100a56b0.h"
#include "ActorHandle_Constructor_100814a0.h"

uintptr_t XiControlActor_fn_100a56b0(uint32_t in_eax, uintptr_t *out_edx)
{
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    return ActorHandle_Constructor((struct o_100814a0_0 *)(((struct o_10487f74 *)&g_10487f58.a_4[6])));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiControlActor_fn_100a56b0(a0, a1) ((uint32_t)(uintptr_t)XiControlActor_fn_100a56b0((a0), (uintptr_t *)(uintptr_t)(a1)))
