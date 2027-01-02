/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b4bb0 */
#define XI_TYPED
#include "TextInputFiles_Reset_101b4bb0.h"

void TextInputFiles_Reset(uintptr_t param_1, uintptr_t *out_eax)
{
    uint32_t iVar1;
    uintptr_t puVar2;
    puVar2 = param_1;
    for (iVar1 = 0x70; iVar1 != 0; iVar1 = iVar1 + (-1))
    {
        ((struct o_101abb40_v6 *)puVar2)->f_0_4 = 0;
        puVar2 = (uintptr_t)((((struct o_101abb40_v6 *)puVar2) + (1)));
    }
    ((struct o_101abb40_v6 *)puVar2)->f_0_2 = (uint16_t)0;
    ((struct o_101abb40_v6 *)puVar2)->f_2_1 = (uint8_t)0;
    ((struct o_101b4bb0_0 *)param_1)->f_1c4 = 0;
    ((struct o_101b4bb0_0 *)param_1)->f_1c8 = 0;
    *out_eax = param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_Reset(a0, a1) TextInputFiles_Reset((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
