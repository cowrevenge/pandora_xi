/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10069cd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_eval_logical_expression_step_script_stack_push_value_10069cd0.h"
#include "script_eval_logical_expression_step_script_stack_push_value_inner_step_10068380.h"
#include "script_stack_push_value_10069d00.h"
#include "script_value_free_owned_string_100683d0.h"

void script_eval_logical_expression_step_script_stack_push_value(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10u;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg1));
    *out_eax = arg1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x14u);
    t1 = script_eval_logical_expression_step_script_stack_push_value_inner_step(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-8))), arg1, 0u, 0u, 0u, in_edx, in_esi, (pnx_esp - 0x8u));
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t1));
    *out_edx = t2;
    t3 = (uint32_t)(uintptr_t)((script_stack_push_value((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t1, (*out_edx), (pnx_esp - 0x8u)), 0u));
    t4 = (*out_edx);
    (script_value_free_owned_string((uint32_t)(pnx_sp0_src + (uint32_t)(-8)), 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
}
