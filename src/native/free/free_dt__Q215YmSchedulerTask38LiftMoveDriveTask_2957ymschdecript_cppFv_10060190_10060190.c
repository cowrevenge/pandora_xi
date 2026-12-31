/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10060190.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_dt__Q215YmSchedulerTask38LiftMoveDriveTask_2957ymschdecript_cppFv_10060190_10060190.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
#include "CMoTask_Destructor_100747c0.h"
#include "Time_Normalize_1018bc40.h"
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"
#include "YmResource_dtor_1003b5c0.h"

uint32_t free_dt__Q215YmSchedulerTask38LiftMoveDriveTask_2957ymschdecript_cppFv_10060190(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = (*out_eax);
    uint32_t ecx;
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
    xi_st32(self + (0), (uint32_t)(0x1032b95cu));
    xi_st32(self + (52), (uint32_t)(0x1032b940u));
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
        *out_eax = t3 + 0x5fcu;
        *out_edx = t4;
        t5 = Time_Normalize(XI_CAST(unsigned char *, t3 + 0x5fcu), 0u, eax, edx, (uint32_t *)(uintptr_t)(out_edx));
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t7 = (uint32_t)(uintptr_t)((YmResource_dtor((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t8 = (*out_edx);
    *out_edx = t8;
    t9 = (uint32_t)(uintptr_t)(CMoTask_Destructor((uint32_t)(uintptr_t)(self), eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)));
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if (arg1 & 1u)
    {
        eax = t9;
        ecx = t10;
        edx = t11;
        pnx_esp = pnx_sp0_src - 0x8u;
        Mem_FreeBlockMergeNeighbours(0u, pnx_esp, (uint32_t)(uintptr_t)(self), &pnx_callee_edx);
    }
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
