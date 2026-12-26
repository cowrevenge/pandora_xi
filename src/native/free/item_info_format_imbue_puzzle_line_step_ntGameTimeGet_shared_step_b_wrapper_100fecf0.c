/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fecf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_info_format_imbue_puzzle_line_step_ntGameTimeGet_shared_step_b_wrapper_100fecf0.h"
#include "CTkEquip_IsEquipment_wrapper_shared_step_wrapper_shared_step_100fea90.h"
#include "item_info_format_imbue_puzzle_line_step_ntGameTimeGet_shared_step_b_100fecd0.h"

uint32_t item_info_format_imbue_puzzle_line_step_ntGameTimeGet_shared_step_b_wrapper(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    *out_ecx = arg1;
    t1 = CTkEquip_IsEquipment_wrapper_shared_step_wrapper_shared_step(arg1, arg2, arg2);
    t2 = (*out_ecx);
    t3 = -((uint8_t)t1 != 0u) & arg3;
    *out_edx = arg3;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t4 = (item_info_format_imbue_puzzle_line_step_ntGameTimeGet_shared_step_b(t2, t3, &pnx_callee_eax), pnx_callee_eax);
    t5 = (*out_edx);
    *out_edx = t5;
    return t4;
    return 0u;
}
