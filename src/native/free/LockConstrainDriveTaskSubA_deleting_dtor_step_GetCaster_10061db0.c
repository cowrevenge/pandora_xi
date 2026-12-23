/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10061db0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "LockConstrainDriveTaskSubA_deleting_dtor_step_GetCaster_10061db0.h"
#include "CMoTask_Destructor_100747c0.h"
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"
#include "YmResource_dtor_1003b5c0.h"

void LockConstrainDriveTaskSubA_deleting_dtor_step_GetCaster(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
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
    uint32_t t9;
    xi_st32(self + (0), (uint32_t)(0x1032bee0u));
    xi_st32(self + (52), (uint32_t)(0x1032bec4u));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)(YmAttachments_YmAttachments_GetCaster((struct YmAttachments *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)));
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        edx = t2;
        pnx_esp = pnx_sp0_src - 0x8u;
    t3 = (uint32_t)(uintptr_t)(YmAttachments_YmAttachments_GetCaster((struct YmAttachments *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)));
        t4 = xi_ld32(self + (120));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t3) + (0));
        t5 = xi_ld32(XI_PTR(unsigned char *, t3) + (0));
        t6 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (804))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t3), 0u, (uint32_t)(uintptr_t)(t4));
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
    }
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t8 = (uint32_t)(uintptr_t)((YmResource_dtor((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t9 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x8u;
    *out_edx = t9;
    CMoTask_Destructor((uint32_t)(uintptr_t)(self), t8, pnx_esp, (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
}
