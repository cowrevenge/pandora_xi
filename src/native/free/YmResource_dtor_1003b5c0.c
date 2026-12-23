/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003b5c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmResource_dtor_1003b5c0.h"
#include "ActorHandle_Destructor_100814e0.h"
#include "YmAttachments_YmAttachments_are_both_valid_1003b690.h"

void YmResource_dtor(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    xi_st32(self + (0), (uint32_t)(0x1032ab08u));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)((YmAttachments_YmAttachments_are_both_valid((struct YmAttachments *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (*out_edx), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = (uint32_t)(uintptr_t)((ActorHandle_Destructor((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x20u)), 0u));
    t4 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_edx = t4;
    ActorHandle_Destructor((uint32_t *)(uintptr_t)(uintptr_t)(self + 0x14u)); return;
    return;
}
