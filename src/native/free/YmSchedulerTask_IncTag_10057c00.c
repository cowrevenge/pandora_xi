/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10057c00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmSchedulerTask_IncTag_10057c00.h"
#include "YmSchedulerTask_SetNextTag_10062de0.h"
#include "YmScheduler_GetNextTag_10056ac0.h"

void YmSchedulerTask_IncTag(unsigned char *self, uint32_t in_edx, uint32_t *out_edx)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    t1 = xi_ld32(self + (136));
    *out_edx = (uint32_t)(uintptr_t)(self);
    t2 = YmScheduler_GetNextTag(t1);
    t3 = in_edx;
    (YmSchedulerTask_SetNextTag(XI_CAST(unsigned char *, t3), t2, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    return;
}
