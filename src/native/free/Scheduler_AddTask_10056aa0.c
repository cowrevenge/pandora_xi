/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10056aa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Scheduler_AddTask_10056aa0.h"
#include "YmResource_YmResource_Unlink_100720b0.h"
#include "YmTask_fn_10074cf0_10074cf0.h"

uint32_t Scheduler_AddTask(unsigned char *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)(YmTask_fn_10074cf0(0u, XI_CAST(struct YmTask *, (XI_GLOBAL(uint32_t, 0x1047d140u))), (uint32_t)(uintptr_t)(self), 0x4d730000u, in_eax, in_ebx, in_edi, in_edx, in_esi, in_eax, in_ebx, (pnx_sp0_src - 0x10u), &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t2 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_edx = t2;
    return YmResource_YmResource_Unlink((struct YmResource *)(uintptr_t)(uintptr_t)(self), 0u, t2, 0u, pnx_esp, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));        
}
