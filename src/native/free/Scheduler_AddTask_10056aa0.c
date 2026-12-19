/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10056aa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Scheduler_AddTask_10056aa0.h"
#include "YmResource_YmResource_Unlink_100720b0.h"
#include "YmTask_fn_10074cf0_10074cf0.h"

void Scheduler_AddTask(unsigned char *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)((YmTask_fn_10074cf0(0u, XI_CAST(struct YmTask *, (XI_GLOBAL(uint32_t, 0x1047d140u))), (uint32_t)(uintptr_t)(self), 0x4d730000u, in_eax, in_ebx, in_edi, in_edx, in_esi, in_eax, in_ebx, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    *out_edx = t2;
    YmResource_YmResource_Unlink((struct YmResource *)(uintptr_t)(uintptr_t)(self), 0u, t2, 0u, t2, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)); return;
}
