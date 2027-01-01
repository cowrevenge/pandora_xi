/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a17e0 */
#define XI_TYPED
#include "TextInputFiles_ClearRecord6x3D_101a17e0.h"

void TextInputFiles_ClearRecord6x3D(struct o_101a17e0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_edx = (uint32_t)(*out_ecx);
    *out_ecx = 91u;
    *out_eax = 0u;
    *out_eax = 0u;
    uint32_t iVar1;
    uintptr_t puVar2;
    puVar2 = (uintptr_t)param_1;
    for (iVar1 = 0x5b; (puVar2 = (uint32_t)puVar2 + (4u * 1), iVar1 != 0); iVar1 = iVar1 + (-1))
    {
        ((struct o_10015cb0_v964 *)puVar2)->f_0_4 = 0;
    }
    ((struct o_10015cb0_v964 *)puVar2)->f_0_2 = (uint16_t)0;
    param_1->f_172 = 0;
    param_1->f_176 = 0;
    param_1->f_17a = (uint8_t)0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_ClearRecord6x3D(a0, a1, a2, a3) TextInputFiles_ClearRecord6x3D((struct o_101a17e0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
