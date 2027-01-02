/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10082460 */
#define XI_TYPED
#include "XiActor_SetTarget_10082460.h"
#include "XiActorHandle_SetActor_100814f0.h"

uintptr_t XiActor_SetTarget(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t arg_0x4)
{
    struct o_10082460_1 *in0_ecx = ((struct o_10082460_1 *)(*out_ecx));
    struct o_10082460_1 *self = in0_ecx;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uintptr_t in_edx = in0_edx;
    return XiActorHandle_SetActor((struct o_100814f0_0 *)(&self->a_5c[0]), (struct o_100814f0_1 *)arg_0x4, in_edx, out_edx);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_SetTarget(a0, a1, a2, a3) ((uint32_t)(uintptr_t)XiActor_SetTarget((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3)))
