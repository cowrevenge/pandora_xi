/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fecf0 */
#define XI_TYPED
#include "item_info_format_imbue_puzzle_line_step_ntGameTimeGet_shared_step_b_wrapper_100fecf0.h"
#include "CTkEquip_IsEquipment_wrapper_shared_step_wrapper_shared_step_100fea90.h"
#include "item_info_format_imbue_puzzle_line_step_ntGameTimeGet_shared_step_b_100fecd0.h"

uintptr_t item_info_format_imbue_puzzle_line_step_ntGameTimeGet_shared_step_b_wrapper(uint32_t arg1, uint32_t arg2, uint32_t arg3, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uint32_t t1;
    uintptr_t t2;
    struct o_1002c800_v1 *t3;
    uintptr_t t4;
    uint32_t t5;
    *out_ecx = arg1;
    t1 = CTkEquip_IsEquipment_wrapper_shared_step_wrapper_shared_step(arg1, arg2, arg2);
    t2 = (uint32_t)(*out_ecx);
    t3 = (struct o_1002c800_v1 *)XI_NARROW((-(((uint8_t)t1) != 0u)) & arg3);
    *out_edx = arg3;
    {
        pnx_callee_eax = reg_eax;
        t4 = (item_info_format_imbue_puzzle_line_step_ntGameTimeGet_shared_step_b(t2, (struct o_100fecd0_1 *)t3, &pnx_callee_eax), pnx_callee_eax);
    }
    t5 = (uint32_t)(*out_edx);
    *out_edx = t5;
    return t4;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_info_format_imbue_puzzle_line_step_ntGameTimeGet_shared_step_b_wrapper(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)item_info_format_imbue_puzzle_line_step_ntGameTimeGet_shared_step_b_wrapper((a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
