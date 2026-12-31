/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10060f40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_dt__Q215YmSchedulerTask38IdleAdjustDirTask_2938ymschdecript_cppFv_step_GetCaster_10060f40_10060f40.h"
#include "CMoTask_Destructor_100747c0.h"
#include "XiSkeletonActor_IsAdjustDir_100d5490.h"
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"
#include "YmResource_dtor_1003b5c0.h"

uint32_t free_dt__Q215YmSchedulerTask38IdleAdjustDirTask_2938ymschdecript_cppFv_step_GetCaster_10060f40(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    xi_st32(self + (0), (uint32_t)(0x1032bc3cu));
    xi_st32(self + (52), (uint32_t)(0x1032bc68u));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)(YmAttachments_YmAttachments_GetCaster((struct YmAttachments *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), (*out_edx), (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_edx)));
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = (XiSkeletonActor_IsAdjustDir(XI_CAST(unsigned char *, t1), 0u), 0u);
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = (uint32_t)(uintptr_t)((YmResource_dtor((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), (*out_edx), (pnx_sp0_src - 0xcu), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t6 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x8u;
    *out_edx = t6;
    return (uint32_t)(CMoTask_Destructor((uint32_t)(uintptr_t)(self), t5, pnx_esp, (uint32_t *)(uintptr_t)(out_edx)));
    return 0u;
}
