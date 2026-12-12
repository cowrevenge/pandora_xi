/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100628d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmSchedulerTask_YmSchedulerTask_compute_for_CMoSchedularTask_Interpret_100628d0.h"

void YmSchedulerTask_YmSchedulerTask_compute_for_CMoSchedularTask_Interpret(struct YmSchedulerTask *self, uint32_t arg1, uint32_t arg2)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
const unsigned char *sp0 = pnx_sp0 + (0);
    if (arg1 != 4u)
    {
        if ((int32_t)arg1 >= 17)
        {
            if ((int32_t)arg1 <= 32)
            {
                xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
                ((uint32_t (*)(uint32_t))(uintptr_t)0x100683f0u)(arg2);
            }
        }
    }
    return;
}
