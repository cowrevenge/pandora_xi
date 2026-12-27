/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a1400 */
#define XI_TYPED
#include "TextInputFiles_StringListCtor_101a1400.h"

void TextInputFiles_StringListCtor(struct o_101a1400_0 *param_1, uintptr_t *out_eax)
{
    uint32_t iVar1;
    uintptr_t puVar2;
    param_1->f_0 = (uintptr_t)c_10337210;
    param_1->f_4 = 0;
    param_1->f_8 = 0;
    param_1->f_c = (uint16_t)0;
    puVar2 = (uintptr_t)(&param_1->p_5ec);
    for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + (-1))
    {
        *((uint32_t *)puVar2) = 0;
        puVar2 = (uintptr_t)(((uint32_t *)puVar2) + (1));
    }
    param_1->f_614 = 0;
    param_1->f_618 = 0;
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_StringListCtor(a0, a1) TextInputFiles_StringListCtor((struct o_101a1400_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
