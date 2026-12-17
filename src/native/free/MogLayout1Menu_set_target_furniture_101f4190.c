/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f4190.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MogLayout1Menu_set_target_furniture_101f4190.h"
#include "MogLayout1Menu_set_target_furniture_step_GetSlotForEntry_101f41d0.h"

uint32_t MogLayout1Menu_set_target_furniture(unsigned char *self, uint32_t in_edx, uint32_t machine_edx, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    t1 = arg_0x4;
    arg_0x4 = (uint32_t)(t1);
    t2 = arg_0x4;
    xi_st32(self + (8), (uint32_t)(0u));
    xi_st32(self + (12), (uint32_t)(0u));
    *out_eax = 0u;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t3 = (uint32_t)(uintptr_t)((MogLayout1Menu_set_target_furniture_step_GetSlotForEntry((uint32_t)(uintptr_t)(self), XI_CAST(unsigned char *, t2), 1u, 0u, 0u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u));
    t4 = machine_edx;
    *out_edx = t4;
    t5 = (uint32_t)(uintptr_t)((MogLayout1Menu_set_target_furniture_step_GetSlotForEntry((uint32_t)(uintptr_t)(self), XI_CAST(unsigned char *, t2), 9u, 0u, 0u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u));
    t6 = machine_edx;
    *out_edx = t6;
    return t5;
    return 0u;
}
