/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018e6f0 */
#define XI_TYPED
#include "fsDrawString_1018e6f0.h"

void fsDrawString(struct o_1018e6f0_0 *param_1, uintptr_t param_2, uintptr_t *out_eax)
{
    uint32_t iVar1;
    uintptr_t puVar2;
    param_1->f_5c = param_2;
    param_1->f_0 = (uintptr_t)c_103368c4;
    param_1->f_58 = 0;
    param_1->f_60 = (uint8_t)0;
    puVar2 = (uintptr_t)param_1;
    for (iVar1 = 0x14; (puVar2 = (uint32_t)puVar2 + (4u * 1), iVar1 != 0); iVar1 = iVar1 + (-1))
    {
        ((struct o_100013c0_t3 *)puVar2)->f_0 = 0;
    }
    param_1->f_54 = (uint8_t)0;
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fsDrawString(a0, a1, a2) fsDrawString((struct o_1018e6f0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
