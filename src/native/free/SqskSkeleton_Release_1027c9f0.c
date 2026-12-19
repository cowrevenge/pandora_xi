/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027c9f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqskSkeleton_Release_1027c9f0.h"

void SqskSkeleton_Release(uint32_t *param_1, uint32_t arg_0x4)
{
    uint32_t obj = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
obj = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 28u))));
    if (obj == 0u)
    {
        return;
    }

    /* The original stores obj into [esp + 4] and then tail-jumps to [obj + 0x18].
       Emulate that as a tail call with one stack argument. */
    arg_0x4 = (uint32_t)(obj);
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, obj) + (24))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(obj));
}
