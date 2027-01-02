/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f99a0 */
#define XI_TYPED
#include "YkWndMapMain_do_world_to_map_pos_inner_step_101f99a0.h"

void YkWndMapMain_do_world_to_map_pos_inner_step(struct o_101f99a0_0 *param_1, uint32_t param_2, uintptr_t param_3, uintptr_t param_4, uintptr_t param_5, uint32_t param_6, uintptr_t param_7, uintptr_t *out_eax)
{
    *out_eax = param_2;
    uintptr_t psVar1;
    if (0xf < ((int)param_2))
    {
        *out_eax = (uint32_t)(param_2 & 0xffffff00);
        return;
    }
    psVar1 = (uint32_t)((uint32_t)((uint32_t)((param_2 * 0x20) + ((int32_t)param_1->f_6b4))));
    ((struct o_101f99a0_v4 *)psVar1)->f_0_2 = (uint16_t)((((uint16_t)(param_7 == 0)) * 8) + 0x81);
    if ((-1) < (int32_t)param_6)
    {
        ((struct o_101f99a0_v4 *)psVar1)->f_1_1 = (uint8_t)(((struct o_101f99a0_v4 *)psVar1)->f_1_1 | 0x10);
    }
    ((struct o_101f99a0_v4 *)psVar1)->f_6 = (uint16_t)param_3;
    ((struct o_101f99a0_v4 *)psVar1)->f_8 = (uint16_t)param_4;
    ((struct o_101f99a0_v4 *)psVar1)->f_2 = (uint8_t)param_5;
    ((struct o_101f99a0_v4 *)psVar1)->f_a = (uint16_t)0x10;
    ((struct o_101f99a0_v4 *)psVar1)->f_c = (uint16_t)1;
    ((struct o_101f99a0_v4 *)psVar1)->f_18 = param_7;
    ((struct o_101f99a0_v4 *)psVar1)->f_10 = (uint16_t)2;
    ((struct o_101f99a0_v4 *)psVar1)->f_4 = (uint8_t)((char)param_6);
    *out_eax = (uint32_t)(((((uint32_t)((uint32_t)psVar1 >> 8)) & 0xffffffu) << 8) | (1 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapMain_do_world_to_map_pos_inner_step(a0, a1, a2, a3, a4, a5, a6, a7) YkWndMapMain_do_world_to_map_pos_inner_step((struct o_101f99a0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
