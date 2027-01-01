/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10067910.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcPMsgDebug_inner_step_10067910.h"
#include "script_do_script_define_list_pop_10064230.h"

void gcPMsgDebug_inner_step(uint32_t param_1, uint32_t param_2, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_ecx = param_1;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    { pnx_callee_eax = (*out_eax); script_do_script_define_list_pop(0u, XI_CAST(unsigned char *, param_1 + 4u), param_2, 1u, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_edi, reg_esi, (pnx_sp0_src - 0xcu), &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    return;
}
