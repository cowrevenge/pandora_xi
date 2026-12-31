/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10313683.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_10313683_10313683.h"
#include "fn_10317480_10317480.h"
#include "free_input_1031d2b7_1031d2b7.h"

void fn_10313683(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x34u;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x38u);
    t1 = fn_10317480(arg1, arg1, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(12))));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-36))));
    *out_edx = t3;
    free_input_1031d2b7(0u, (unsigned char *)(uintptr_t)((*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-36)), (uint32_t)(pnx_sp0_src + (uint32_t)(12)), arg1, 0u, (*out_edx), 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x38u), (uint32_t)(pnx_sp0_src + (uint32_t)(-36)), arg2, (uint32_t)(pnx_sp0_src + (uint32_t)(12)), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t4 = (*out_edx);
    *out_edx = t4;
    return;
}
