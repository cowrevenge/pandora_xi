/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10056b80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmScheduler_YmScheduler_Execute_UiP12CXiSchStatus_10056b80.h"
#include "Scheduler_CreateTask_10056ce0.h"
#include "Task_RunAsCurrent_100748c0.h"
#include "YmResource_AddRef_10071e90.h"

uint32_t YmScheduler_YmScheduler_Execute_UiP12CXiSchStatus(uint32_t pnx_entry, struct YmScheduler *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    ;
    switch (pnx_entry)
    {
    case 0x10056ba3u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10056ba3;
    case 0x10056baau: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10056baa;
    default: break;
    }
E_10056b80:
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    (YmResource_AddRef((uint32_t)(uintptr_t)(self), in_eax, (uint32_t)(uintptr_t)(self), (*out_edx), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t1 = (*out_edx);
    *out_eax = arg1;
    *out_edx = t1;
    t2 = Scheduler_CreateTask(0u, XI_PTRP(unsigned char *, self), 0u, 0u, arg2, arg1, (uint32_t)(uintptr_t)(self), in_edi, edx, esi, in_edi, edx, esi, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t3 = (*out_edx);
    if (t2 == 0u)
    {
        esi = t2;
    }
    else
    {
        eax = t2;
        edx = t3;
        esi = t2;
E_10056ba3:
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        (Task_RunAsCurrent(esi, edx), 0u);
    }
E_10056baa:
    *out_esi = in_esi;
    return esi;
    return eax;
}
