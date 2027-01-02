/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10057c00 */
#define XI_TYPED
#include "YmSchedulerTask_IncTag_10057c00.h"
#include "YmSchedulerTask_SetNextTag_10062de0.h"
#include "YmScheduler_GetNextTag_10056ac0.h"

uintptr_t YmSchedulerTask_IncTag(struct o_10057c00_0 *self, uintptr_t *out_edx)
{
    uintptr_t reg_eax = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t edx;
    struct o_10003710_v59 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    t1 = self->f_88;
    reg_eax = (uintptr_t)t1;
    *out_edx = (uintptr_t)self;
    t2 = (uintptr_t)YmScheduler_GetNextTag((struct o_10056ac0_0 *)t1);
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
    reg_eax = eax;
    t4 = YmSchedulerTask_SetNextTag((struct o_10062de0_0 *)edx, eax, pnx_callee_st, &pnx_callee_top, 0x27fu);
    eax = t4;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSchedulerTask_IncTag(a0, a1) ((uint32_t)(uintptr_t)YmSchedulerTask_IncTag((struct o_10057c00_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1)))
