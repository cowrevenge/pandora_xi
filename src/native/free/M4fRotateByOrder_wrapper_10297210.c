/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10297210.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "M4fRotateByOrder_wrapper_10297210.h"
#include "M4fRotateByOrder_10296de0.h"
#include "M4fRotateByOrder_wrapper_inner_step_10296ac0.h"

void M4fRotateByOrder_wrapper(uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t pnx_sp0_src, uint32_t *out_ecx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_edx = 0u;
    uint32_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t t1;

    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg8));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg7));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-36))));
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-36));
    (M4fRotateByOrder(XI_CAST(unsigned char *, (*out_ecx)), arg5, arg7, arg8, (uint32_t)(pnx_sp0_src + (uint32_t)(-36)), arg3, reg_edx, (pnx_sp0_src - 0x48u), xi_as_f32(arg2), xi_as_f32(arg3), xi_as_f32(arg4), xi_as_f32(arg5), xi_as_f32(arg6), xi_as_f32(arg7), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &reg_edx), pnx_callee_eax);
    t1 = (*out_ecx);
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-36))));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(arg1));
    M4fRotateByOrder_wrapper_inner_step(arg1, (uint32_t)(pnx_sp0_src + (uint32_t)(-36)), 0u, reg_edi, reg_esi, (pnx_sp0_src - 0x50u), pnx_callee_st, &pnx_callee_top, 0x27fu);
    return;
}
