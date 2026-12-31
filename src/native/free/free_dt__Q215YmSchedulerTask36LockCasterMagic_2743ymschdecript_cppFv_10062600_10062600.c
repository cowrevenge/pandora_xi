/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10062600.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_dt__Q215YmSchedulerTask36LockCasterMagic_2743ymschdecript_cppFv_10062600_10062600.h"
#include "CMoTask_Destructor_100747c0.h"
#include "XiActor_SubLockStatus_10083310.h"
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"
#include "YmResource_dtor_1003b5c0.h"

void free_dt__Q215YmSchedulerTask36LockCasterMagic_2743ymschdecript_cppFv_10062600(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx = in_edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    xi_st32(self + (0), (uint32_t)(0x1032c048u));
    xi_st32(self + (52), (uint32_t)(0x1032c02cu));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)(YmAttachments_YmAttachments_GetCaster((struct YmAttachments *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), edx, (pnx_sp0_src - 0xcu), (uint32_t *)(uintptr_t)(out_edx)));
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
        pnx_esp = pnx_sp0_src - 0x8u;
    t3 = (uint32_t)(uintptr_t)(YmAttachments_YmAttachments_GetCaster((struct YmAttachments *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)));
        t4 = (*out_edx);
        *out_edx = t4;
        XiActor_SubLockStatus(XI_CAST(uint32_t *, t3), t3, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
        t5 = (*out_edx);
    t6 = (uint32_t)(uintptr_t)(YmAttachments_YmAttachments_GetCaster((struct YmAttachments *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t6) + (0));
        t7 = xi_ld32(XI_PTR(unsigned char *, t6) + (0));
        t8 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (356))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t6));
        t9 = (*out_edx);
        eax = t8;
        edx = t9;
    }
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t10 = (uint32_t)(uintptr_t)((YmResource_dtor((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t11 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x8u;
    *out_edx = t11;
    CMoTask_Destructor((uint32_t)(uintptr_t)(self), t10, pnx_esp, (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
}
