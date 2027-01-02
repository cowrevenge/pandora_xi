/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10134e90 */
#define XI_TYPED
#include "EquipSetMenuSubA_OnKeyDown_step_macro_copy_name_checked_shared_step_10134e90.h"

uintptr_t EquipSetMenuSubA_OnKeyDown_step_macro_copy_name_checked_shared_step(struct o_10134e90_0 *arg1, uintptr_t arg2, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_edx)
{
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    t1 = ((struct o_10134e90_0 *)arg2)->f_0_1;
    t2 = arg1->f_0_1;
    arg1->f_0_1 = (uint8_t)((uint8_t)(((t1 ^ t2) & 3u) ^ t2));
    t3 = ((struct o_10134e90_0 *)arg2)->f_0_1;
    arg1->f_0_1 = (uint8_t)((uint8_t)(((((t1 ^ t2) ^ t2) ^ t3) & 3u) ^ t3));
    t4 = ((struct o_10134e90_0 *)arg2)->f_1_1;
    arg1->f_1_1 = (uint8_t)((uint8_t)t4);
    t5 = ((struct o_10134e90_0 *)arg2)->f_2_2;
    arg1->f_2_2 = (uint16_t)((uint16_t)t5);
    *out_edx = ((((uint32_t)in_edx | t2) | t3) & 0xffff0000u) | t5;
    return (uint32_t)(((((uint32_t)in_eax | t2) | t3) & 0xffffff00u) | t4);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define EquipSetMenuSubA_OnKeyDown_step_macro_copy_name_checked_shared_step(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)EquipSetMenuSubA_OnKeyDown_step_macro_copy_name_checked_shared_step((struct o_10134e90_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
