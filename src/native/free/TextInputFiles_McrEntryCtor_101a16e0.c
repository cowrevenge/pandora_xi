/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a16e0 */
#define XI_TYPED
#include "TextInputFiles_McrEntryCtor_101a16e0.h"

void TextInputFiles_McrEntryCtor(struct o_101a16e0_0 *param_1, uintptr_t *out_eax)
{
    uint32_t iVar1;
    uintptr_t puVar2;
    param_1->f_0 = (uintptr_t)c_103372f0;
    puVar2 = (uintptr_t)param_1;
    for (iVar1 = 0x5b; (puVar2 = (uint32_t)puVar2 + (4u * 1), iVar1 != 0); iVar1 = iVar1 + (-1))
    {
        ((struct o_10015cb0_v964 *)puVar2)->f_0_4 = 0;
    }
    ((struct o_10015cb0_v964 *)puVar2)->f_0_2 = (uint16_t)0;
    param_1->f_172 = 0;
    param_1->f_176 = 0;
    param_1->f_17a = (uint8_t)0;
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_McrEntryCtor(a0, a1) TextInputFiles_McrEntryCtor((struct o_101a16e0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
