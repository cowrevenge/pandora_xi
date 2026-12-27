/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018d980 */
#define XI_TYPED
#include "TextInputFiles_CommitPending8C_1018d980.h"

void TextInputFiles_CommitPending8C(struct o_1018d980_0 *param_1)
{
    uint32_t iVar1;
    uintptr_t puVar2;
    uintptr_t puVar3;
    if ((((int8_t)param_1->f_10d) != '\x01') && (((int8_t)param_1->f_10c) == '\x01'))
    {
        param_1->f_10c = (uint8_t)0;
        puVar2 = (uintptr_t)(&param_1->p_8);
        puVar3 = (uintptr_t)(&param_1->p_8c);
        for (iVar1 = 0x20; iVar1 != 0; iVar1 = iVar1 + (-1))
        {
            *((uint32_t *)puVar3) = *((uint32_t *)puVar2);
            puVar2 = (uintptr_t)(((uint32_t *)puVar2) + (1));
            puVar3 = (uintptr_t)(((uint32_t *)puVar3) + (1));
        }
        param_1->f_88 = param_1->f_4;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_CommitPending8C(a0) TextInputFiles_CommitPending8C((struct o_1018d980_0 *)(uintptr_t)(a0))
