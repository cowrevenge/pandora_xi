/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002a130 */
#define XI_TYPED
#include "forward_to_MotionQueList_ProcessAll_stub_1002a130.h"
#include "MotionQueList_ProcessAll_1001a3e0.h"

void forward_to_MotionQueList_ProcessAll_stub(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, struct o_1001a3e0_1 *arg_0x4)
{
    XI_ENTER
    struct o_1002a130_2 *in0_ecx = ((struct o_1002a130_2 *)(*out_ecx));
    struct o_1002a130_2 *self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    (XI_AT(0) MotionQueList_ProcessAll((struct o_1001a3e0_0 *)(&self->p_24), arg_0x4, in_eax, in_edx, out_edx));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define forward_to_MotionQueList_ProcessAll_stub(a0, a1, a2, a3, a4) (XI_SP(a1) forward_to_MotionQueList_ProcessAll_stub((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (struct o_1001a3e0_1 *)(uintptr_t)(a4)))
