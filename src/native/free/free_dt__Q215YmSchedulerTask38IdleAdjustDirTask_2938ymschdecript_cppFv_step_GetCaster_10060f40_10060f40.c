/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10060f40 */
#define XI_TYPED
#include "free_dt__Q215YmSchedulerTask38IdleAdjustDirTask_2938ymschdecript_cppFv_step_GetCaster_10060f40_10060f40.h"
#include "CMoTask_Destructor_100747c0.h"
#include "XiSkeletonActor_IsAdjustDir_100d5490.h"
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"
#include "YmResource_dtor_1003b5c0.h"

uintptr_t free_dt__Q215YmSchedulerTask38IdleAdjustDirTask_2938ymschdecript_cppFv_step_GetCaster_10060f40(struct o_100602d0_0 *self, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_100013c0_t3 l_c;
#endif
    uintptr_t reg_eax = 0u;
    struct o_10060f40_v5 *t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    self->f_0 = (struct o_100013c0_v172 *)c_1032bc3c;
    self->f_34 = (uintptr_t)c_1032bc68;
    *out_edx = in_edx;
    {
        l_c.f_0 = 0u;
        t1 = ((struct o_10060f40_v5 *)(XI_AT(-16) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->f_34), (*out_edx), out_edx)));
    }
    t2 = (*out_edx);
    *out_edx = t2;
    XiSkeletonActor_IsAdjustDir((struct o_100d5490_0 *)t1, 0u);
    t3 = 0u;
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = (XI_AT(-12) YmResource_dtor((struct o_1003b5c0_0 *)(&self->f_34), (*out_edx), out_edx));
    t6 = (*out_edx);
    *out_edx = t6;
    {
        *out_edx = t6;
        reg_eax = (XI_AT(0) CMoTask_Destructor((uintptr_t)self, t5, out_edx));
    }
    return reg_eax;
}

#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_dt__Q215YmSchedulerTask38IdleAdjustDirTask_2938ymschdecript_cppFv_step_GetCaster_10060f40(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) free_dt__Q215YmSchedulerTask38IdleAdjustDirTask_2938ymschdecript_cppFv_step_GetCaster_10060f40((struct o_100602d0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))))
