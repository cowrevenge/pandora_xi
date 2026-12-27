/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101be0b0 */
#define XI_TYPED
#include "word_filter_list_filenames_step_forward_o_shared_step_101be0b0.h"

void word_filter_list_filenames_step_forward_o_shared_step(uintptr_t param_1, uintptr_t *out_eax)
{
    uint16_t uVar1;
    uVar1 = (uint16_t)param_1;
    if (((0x60 < uVar1) && (uVar1 < 0x7b)) || ((0xff40 < uVar1) && (uVar1 < 0xff5b)))
    {
        param_1 = (uint32_t)param_1 - 0x20;
    }
    if (((0xdf < uVar1) && (uVar1 < 0xf7)) || (((0xf7 < uVar1) && (uVar1 < 0x100)) || ((0x42f < uVar1) && (uVar1 < 0x450))))
    {
        param_1 = ((uint32_t)param_1) + 0xffe0;
    }
    if ((0x20 < uVar1) && (uVar1 < 0x7f))
    {
        param_1 = ((uint32_t)param_1) + 0xfee0;
    }
    if ((0xff65 < ((uint16_t)param_1)) && (((uint16_t)param_1) < 0xff9e))
    {
        param_1 = (uint32_t)g_1035cbdc[(int32_t)((uint32_t)param_1 & 0xffff)];
    }
    *out_eax = (uint32_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define word_filter_list_filenames_step_forward_o_shared_step(a0, a1) word_filter_list_filenames_step_forward_o_shared_step((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
