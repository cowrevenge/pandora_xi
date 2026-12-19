/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10313683.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_10313683_10313683.h"
#include "fn_10317480_10317480.h"

void fn_10313683(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[124];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 84;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x49u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg1));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-56), xi_ld32(pnx_sp0 + (-36)));
    t1 = fn_10317480(arg1, arg1, machine_edx, &pnx_callee_edx);
    t2 = in_ecx;
    t3 = machine_edx;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12))));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
    *out_edx = t3;
    pnx_gcall(0x1031d2b7u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-36))), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (12))), (uint32_t)(uintptr_t)(arg1));
    t4 = machine_edx;
    *out_edx = t4;
    return;
}
