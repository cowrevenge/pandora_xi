/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100602d0 */
#define XI_TYPED
#include "free_dt__Q215YmSchedulerTask36LockActorStatus_3052ymschdecript_cppFv_100602d0_100602d0.h"
#include "CMoTask_Destructor_100747c0.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
#include "XiActor_SubLockStatus_10083310.h"
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"
#include "YmResource_dtor_1003b5c0.h"

uintptr_t free_dt__Q215YmSchedulerTask36LockActorStatus_3052ymschdecript_cppFv_100602d0(struct o_100602d0_0 *self, uintptr_t arg1, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t2;
    struct o_100601f0_v45 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    self->f_0 = (struct o_100013c0_v172 *)c_1032bb0c;
    self->f_34 = (uintptr_t)c_1032baf0;
    *out_edx = in_edx;
    t1 = (XI_AT(-12) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->f_34), (*out_edx), out_edx));
    t2 = (*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        edx = t2;
        *out_edx = edx;
        t3 = ((struct o_100601f0_v45 *)(XI_AT(-12) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->f_34), (*out_edx), out_edx)));
        t4 = (*out_edx);
        *out_edx = t4;
        t5 = XiActor_SubLockStatus((struct o_1003b740_v9 *)t3, (uintptr_t)t3, out_ecx, out_edx);
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
    *out_eax = eax;
    *out_edx = edx;
    t7 = (uint32_t)(XI_AT(-12) YmResource_dtor((struct o_1003b5c0_0 *)(&self->f_34), (*out_edx), out_edx));
    t8 = (*out_edx);
    {
        *out_edx = t8;
        t9 = (XI_AT(-12) CMoTask_Destructor((uintptr_t)self, (*out_eax), out_edx));
    }
    t10 = (uint32_t)(*out_ecx);
    t11 = (*out_edx);
    if ((uint32_t)arg1 & 1u)
    {
        eax = t9;
        ecx = t10;
        edx = t11;
        Mem_FreeBlockMergeNeighbours((*out_edx), (uintptr_t)self, out_edx);
    }
    return (uintptr_t)self;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_dt__Q215YmSchedulerTask36LockActorStatus_3052ymschdecript_cppFv_100602d0(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) free_dt__Q215YmSchedulerTask36LockActorStatus_3052ymschdecript_cppFv_100602d0((struct o_100602d0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
