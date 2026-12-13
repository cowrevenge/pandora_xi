/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10056aa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Scheduler_AddTask_10056aa0.h"

void Scheduler_AddTask(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)(((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10074cf0u)((uint32_t)(uintptr_t)(self), 0x4d730000u));
    t2 = machine_edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    *out_edx = t2;
    ((void (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100720b0u)(t1, (uint32_t)(uintptr_t)(self), t2); return;
}
