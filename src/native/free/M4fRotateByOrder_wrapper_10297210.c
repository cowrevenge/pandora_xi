/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10297210.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "M4fRotateByOrder_wrapper_10297210.h"
#include "M4fRotateByOrder_10296de0.h"
#include "M4fRotateByOrder_wrapper_inner_step_10296ac0.h"

void M4fRotateByOrder_wrapper(uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t pnx_sp0_src, uint32_t *out_ecx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4cu;
uint32_t t1;
;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg8));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg7));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-36))));
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-36));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x50u);
    (M4fRotateByOrder(XI_CAST(unsigned char *, (*out_ecx)), arg5, arg7, arg8, (uint32_t)(pnx_sp0_src + (uint32_t)(-36)), arg3, arg6, arg7, arg2, arg3, arg4, arg5, arg6, arg7, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edx), pnx_callee_eax);
    t1 = (*out_ecx);
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-36))));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(arg1));
    pnx_esp = pnx_sp0_src - 0x24u;
    (M4fRotateByOrder_wrapper_inner_step(arg1, (uint32_t)(pnx_sp0_src + (uint32_t)(-36)), 0u, 0u, 0u, (pnx_sp0_src - 0x50u), pnx_callee_st, &pnx_callee_top, 0u), 0u);
    return;
}
