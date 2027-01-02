/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102960e0 */
#define XI_TYPED
#include "forward_to_SqChannelMotion_CreateWithOwner_stub_102960e0.h"
#include "SqChannelMotion_CreateWithOwner_102960c0.h"

uintptr_t forward_to_SqChannelMotion_CreateWithOwner_stub(void *self, uint32_t in_edx, void *arg_0x8, struct o_1024d870_v269 *arg_0x4)
{
    XI_ENTER
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edx = in_edx;
    void *t1;
    t1 = arg_0x8;
    arg_0x8 = t1;
    return (uintptr_t)(XI_AT(0) SqChannelMotion_CreateWithOwner((struct o_10250f30_v228 *)arg_0x4, arg_0x8, (uintptr_t)t1, &reg_ecx, &reg_edx));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define forward_to_SqChannelMotion_CreateWithOwner_stub(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) forward_to_SqChannelMotion_CreateWithOwner_stub((void *)(uintptr_t)(a0), (a1), (void *)(uintptr_t)(a3), (struct o_1024d870_v269 *)(uintptr_t)(a4))))
