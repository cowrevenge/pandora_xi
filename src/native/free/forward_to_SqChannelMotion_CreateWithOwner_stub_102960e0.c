/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102960e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "forward_to_SqChannelMotion_CreateWithOwner_stub_102960e0.h"
#include "SqChannelMotion_CreateWithOwner_102960c0.h"

void forward_to_SqChannelMotion_CreateWithOwner_stub(unsigned char *self, uint32_t in_edx, uint32_t arg_0x8)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    ;

    t1 = arg_0x8;
    arg_0x8 = (uint32_t)(t1);
    SqChannelMotion_CreateWithOwner((uint32_t *)(uintptr_t)(uintptr_t)(self), in_edx, t1, &pnx_callee_ecx, &pnx_callee_edx); return;
}
