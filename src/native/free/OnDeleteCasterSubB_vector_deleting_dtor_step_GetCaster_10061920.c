/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10061920.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "OnDeleteCasterSubB_vector_deleting_dtor_step_GetCaster_10061920.h"
#include "CMoTask_Destructor_100747c0.h"
#include "XiSkeletonActor_ShowWeapon_100d5f10.h"
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"
#include "YmResource_dtor_1003b5c0.h"

void OnDeleteCasterSubB_vector_deleting_dtor_step_GetCaster(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
    t1 = xi_ld32(self + (120));
    xi_st32(self + (0), (uint32_t)(0x1032be08u));
    xi_st32(self + (52), (uint32_t)(0x1032bdecu));
    if (t1 != 0u)
    {
        eax = t1;
        edx = in_edx;
    }
    else
    {
        t2 = xi_ld32(self + (124));
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = (uint32_t)(uintptr_t)(YmAttachments_YmAttachments_GetCaster((struct YmAttachments *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)));
        t4 = (*out_edx);
        *out_edx = t4;
        pnx_esp = pnx_sp0_src - 0x10u;
        t5 = (XiSkeletonActor_ShowWeapon(XI_CAST(unsigned char *, t3), t2, 0u, eax, edx, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t7 = (uint32_t)(uintptr_t)((YmResource_dtor((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t8 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x8u;
    *out_edx = t8;
    CMoTask_Destructor((uint32_t)(uintptr_t)(self), t7, pnx_esp, (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
}
