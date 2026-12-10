/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fed90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_info_format_imbue_puzzle_line_step_ntGameTimeGet_shared_step_wrapper_100fed90.h"
#include "CTkEquip_IsEquipment_wrapper_shared_step_wrapper_shared_step_100fea90.h"
#include "item_info_format_imbue_puzzle_line_step_ntGameTimeGet_shared_step_100fed70.h"

void item_info_format_imbue_puzzle_line_step_ntGameTimeGet_shared_step_wrapper(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    const unsigned char *sp0 = pnx_sp0 + (0);
    *out_ecx = arg1;
    t1 = CTkEquip_IsEquipment_wrapper_shared_step_wrapper_shared_step(arg1, arg2, arg2);
    t2 = in_ecx;
    t3 = -((uint8_t)t1 != 0u) & arg3;
    *out_edx = arg3;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t4 = item_info_format_imbue_puzzle_line_step_ntGameTimeGet_shared_step(t2, t3);
    t5 = in_edx;
    *out_edx = t5;
    return;
}
