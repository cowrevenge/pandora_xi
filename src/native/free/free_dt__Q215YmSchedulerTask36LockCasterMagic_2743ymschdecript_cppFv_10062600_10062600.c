/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10062600 */
#define XI_TYPED
#include "free_dt__Q215YmSchedulerTask36LockCasterMagic_2743ymschdecript_cppFv_10062600_10062600.h"
#include "CMoTask_Destructor_100747c0.h"
#include "XiActor_SubLockStatus_10083310.h"
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"
#include "YmResource_dtor_1003b5c0.h"

void free_dt__Q215YmSchedulerTask36LockCasterMagic_2743ymschdecript_cppFv_10062600(struct o_10061ab0_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t2;
    struct o_100601f0_v45 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t *t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    self->f_0 = (uintptr_t)c_1032c048;
    self->f_34 = (uintptr_t)c_1032c02c;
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
        XiActor_SubLockStatus((struct o_1003b740_v9 *)t3, (uintptr_t)t3, &reg_ecx, out_edx);
        t5 = (*out_edx);
        t6 = ((uintptr_t *)(XI_AT(-12) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->f_34), (*out_edx), out_edx)));
        *out_edx = *t6;
        t7 = *t6;
        t8 = XI_CALL_AT(-8, (uintptr_t)((struct o_100538e0_v156 *)t7)->f_164, 0x12u, (uintptr_t)0u, (uintptr_t)t6, (uintptr_t)0u, 0u);
        t9 = (*out_edx);
        eax = t8;
        edx = t9;
    }
    *out_eax = eax;
    *out_edx = edx;
    t10 = (XI_AT(-12) YmResource_dtor((struct o_1003b5c0_0 *)(&self->f_34), (*out_edx), out_edx));
    t11 = (*out_edx);
    *out_edx = t11;
    {
        *out_edx = t11;
        *out_eax = (XI_AT(0) CMoTask_Destructor((uintptr_t)self, t10, out_edx));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_dt__Q215YmSchedulerTask36LockCasterMagic_2743ymschdecript_cppFv_10062600(a0, a1, a2, a3, a4) (XI_SP(a2) free_dt__Q215YmSchedulerTask36LockCasterMagic_2743ymschdecript_cppFv_10062600((struct o_10061ab0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
