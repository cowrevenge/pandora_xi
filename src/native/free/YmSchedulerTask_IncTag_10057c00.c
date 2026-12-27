/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10057c00 */
#define XI_TYPED
#include "YmSchedulerTask_IncTag_10057c00.h"
#include "YmSchedulerTask_SetNextTag_10062de0.h"

/* not converted yet: YmScheduler_GetNextTag */
#ifdef XI_JUDGE32
#include "YmScheduler_GetNextTag_10056ac0.h"
#define YmScheduler_GetNextTag(a0) ((uintptr_t)(uint32_t)(YmScheduler_GetNextTag)((uint32_t)(uintptr_t)(a0)))
#else
extern uintptr_t YmScheduler_GetNextTag(uintptr_t);
#endif
void YmSchedulerTask_IncTag(struct o_10057c00_0 *self, uintptr_t *out_edx)
{
    double pnx_callee_st = 0.0;
    uint32_t pnx_callee_top = 0u;
    struct o_10003710_v50 *t1;
    struct x_menu_conf1 *t2;
    struct o_10057c00_0 *t3;
    t1 = self->f_88;
    *out_edx = (uintptr_t)self;
    t2 = ((struct x_menu_conf1 *)YmScheduler_GetNextTag((uintptr_t)t1));
    t3 = ((struct o_10057c00_0 *)(*out_edx));
    (YmSchedulerTask_SetNextTag((struct o_10062de0_0 *)t3, (uint8_t *)t2, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSchedulerTask_IncTag(a0, a1) YmSchedulerTask_IncTag((struct o_10057c00_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
