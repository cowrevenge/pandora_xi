/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10060f40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_dt__Q215YmSchedulerTask38IdleAdjustDirTask_2938ymschdecript_cppFv_step_GetCaster_10060f40_10060f40.h"
#include "CMoTask_Destructor_100747c0.h"
#include "XiSkeletonActor_IsAdjustDir_100d5490.h"
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"
#include "YmResource_dtor_1003b5c0.h"

void free_dt__Q215YmSchedulerTask38IdleAdjustDirTask_2938ymschdecript_cppFv_step_GetCaster_10060f40(unsigned char *self, uint32_t in_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    xi_st32(self + (0), (uint32_t)(0x1032bc3cu));
    xi_st32(self + (52), (uint32_t)(0x1032bc68u));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = (uint32_t)(uintptr_t)(YmAttachments_YmAttachments_GetCaster((struct YmAttachments *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), (*out_edx), (*out_edx), (uint32_t *)(uintptr_t)(out_edx)));
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = (XiSkeletonActor_IsAdjustDir(XI_CAST(unsigned char *, t1), 0u), 0u);
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = (uint32_t)(uintptr_t)((YmResource_dtor((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), (*out_edx), (*out_edx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
    *out_edx = t6;
    CMoTask_Destructor((uint32_t)(uintptr_t)(self), t5, t6); return;
    return;
}
