/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10057c00 */
#define XI_TYPED
#include "YmSchedulerTask_IncTag_10057c00.h"

/* not converted yet: YmScheduler_GetNextTag */
#ifdef XI_JUDGE32
#include "YmScheduler_GetNextTag_10056ac0.h"
#define YmScheduler_GetNextTag(a0) ((uintptr_t)(uint32_t)(YmScheduler_GetNextTag)((uint32_t)(uintptr_t)(a0)))
#else
extern uintptr_t YmScheduler_GetNextTag(uintptr_t);
#endif
/* not converted yet: YmSchedulerTask_SetNextTag */
#ifdef XI_JUDGE32
#include "YmSchedulerTask_SetNextTag_10062de0.h"
#define YmSchedulerTask_SetNextTag(a0, a1, a2, a3, a4) ((uintptr_t)(uint32_t)(YmSchedulerTask_SetNextTag)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (a2), (a3), (a4)))
#else
extern uintptr_t YmSchedulerTask_SetNextTag(uintptr_t, uintptr_t, double *, unsigned *, uint32_t);
#endif
uintptr_t YmSchedulerTask_IncTag(struct o_10057c00_0 *self, uintptr_t *out_edx)
{
    uintptr_t reg_eax = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    struct o_10057c00_0 *edx;
    struct o_10056b20_v35 *t1;
    uintptr_t t2;
    struct o_10057c00_0 *t3;
    uintptr_t t4;
    t1 = self->f_88;
    reg_eax = (uintptr_t)t1;
    *out_edx = (uintptr_t)self;
    t2 = YmScheduler_GetNextTag((uintptr_t)t1);
    t3 = ((struct o_10057c00_0 *)(*out_edx));
    eax = t2;
    edx = t3;
    reg_eax = eax;
    t4 = YmSchedulerTask_SetNextTag((uintptr_t)edx, eax, pnx_callee_st, &pnx_callee_top, 0x27fu);
    eax = t4;
    return eax;
}

#undef YmScheduler_GetNextTag
#undef YmSchedulerTask_SetNextTag

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSchedulerTask_IncTag(a0, a1) ((uint32_t)(uintptr_t)YmSchedulerTask_IncTag((struct o_10057c00_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1)))
