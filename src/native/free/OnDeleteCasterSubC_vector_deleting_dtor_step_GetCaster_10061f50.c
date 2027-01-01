/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10061f50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "OnDeleteCasterSubC_vector_deleting_dtor_step_GetCaster_10061f50.h"
#include "CMoTask_Destructor_100747c0.h"
#include "XiActorHandle_SetActor_100814f0.h"
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"
#include "YmResource_dtor_1003b5c0.h"
#include "fn_10026e90_10026e90.h"

void OnDeleteCasterSubC_vector_deleting_dtor_step_GetCaster(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(0x1032bf28u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u), (uint32_t)(0x1032bf0cu));
    *out_edx = in_edx;
    t1 = YmAttachments_YmAttachments_GetCaster(XI_CAST(struct YmAttachments *, (uint32_t)(uintptr_t)(self) + 0x34u), (*out_edx), (pnx_sp0_src - 0x14u), out_edx);
    t2 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, t1 + 0x7a4u), (uint32_t)(0xffffffffu));
    *out_edx = t2;
    t3 = YmAttachments_YmAttachments_GetCaster(XI_CAST(struct YmAttachments *, (uint32_t)(uintptr_t)(self) + 0x34u), (*out_edx), (pnx_sp0_src - 0x14u), out_edx);
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = XiActorHandle_SetActor(XI_CAST(unsigned char *, t3 + 0x7a8u), 0u, (*out_edx), out_edx);
    t6 = (*out_edx);
    *out_edx = t6;
    t7 = YmAttachments_YmAttachments_GetCaster(XI_CAST(struct YmAttachments *, (uint32_t)(uintptr_t)(self) + 0x34u), (*out_edx), (pnx_sp0_src - 0x14u), out_edx);
    t8 = (*out_edx);
    *out_edx = t8;
    t9 = YmAttachments_YmAttachments_GetCaster(XI_CAST(struct YmAttachments *, (uint32_t)(uintptr_t)(self) + 0x34u), (*out_edx), (pnx_sp0_src - 0x14u), out_edx);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    *out_eax = t9 + 0x5fcu;
    *out_edx = t11;
    t12 = fn_10026e90(t9 + 0x5fcu, t7 + 0x5c4u, out_edx);
    t13 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, t9 + 0x608u), (uint32_t)(0x3f800000u));
    *out_edx = t13;
    t14 = YmResource_dtor(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u), (*out_edx), (pnx_sp0_src - 0x14u), out_edx);
    t15 = (*out_edx);
    *out_edx = t15;
    { *out_edx = t15; *out_eax = CMoTask_Destructor((uint32_t)(uintptr_t)(self), t14, (pnx_sp0_src - 0x0u), out_edx); }
    return;
}
