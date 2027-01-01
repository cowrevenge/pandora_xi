/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10061c30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "LockColorDriveTaskSubB_vector_deleting_dtor_step_GetCaster_10061c30.h"
#include "CMoTask_Destructor_100747c0.h"
#include "XiSkeletonActor_XiSkeletonActor_store_members_b_100d5400.h"
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"
#include "YmResource_dtor_1003b5c0.h"

void LockColorDriveTaskSubB_vector_deleting_dtor_step_GetCaster(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;

    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(0x1032be98u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u), (uint32_t)(0x1032be7cu));
    *out_edx = in_edx;
    t1 = YmAttachments_YmAttachments_GetCaster(XI_CAST(struct YmAttachments *, (uint32_t)(uintptr_t)(self) + 0x34u), (*out_edx), (pnx_sp0_src - 0xcu), out_edx);
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        edx = t2;
        *out_edx = edx;
        t3 = YmAttachments_YmAttachments_GetCaster(XI_CAST(struct YmAttachments *, (uint32_t)(uintptr_t)(self) + 0x34u), (*out_edx), (pnx_sp0_src - 0xcu), out_edx);
        t4 = (*out_edx);
        *out_edx = t4;
        XiSkeletonActor_XiSkeletonActor_store_members_b(XI_CAST(uint32_t *, t3)); t5 = 0u;
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
    *out_eax = eax;
    *out_edx = edx;
    t7 = YmResource_dtor(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u), (*out_edx), (pnx_sp0_src - 0xcu), out_edx);
    t8 = (*out_edx);
    *out_edx = t8;
    { *out_edx = t8; *out_eax = CMoTask_Destructor((uint32_t)(uintptr_t)(self), t7, (pnx_sp0_src - 0x0u), out_edx); }
    return;
}
