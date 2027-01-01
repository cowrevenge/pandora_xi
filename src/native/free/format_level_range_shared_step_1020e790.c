/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020e790 */
#define XI_TYPED
#include "format_level_range_shared_step_1020e790.h"

void format_level_range_shared_step(uintptr_t param_1, uintptr_t *out_eax)
{
    short sVar1;
    uintptr_t puVar2;
    uint32_t iVar3;
    iVar3 = 0;
    sVar1 = 5;
    puVar2 = (uintptr_t)(&g_1033b430);
    do
    {
        if (((int)sVar1) == ((uint32_t)param_1 & 0xffff))
        {
            *out_eax = (uintptr_t)(&g_1033b430.a_0[(int32_t)iVar3]);
            return;
        }
        sVar1 = ((struct o_1015ade0_v135 *)puVar2)[1].f_0;
        puVar2 = (uintptr_t)((((struct o_1015ade0_v135 *)puVar2) + (1)));
        iVar3 = iVar3 + 1;
    }
    while (0 < sVar1);
    *out_eax = 0x0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define format_level_range_shared_step(a0, a1) format_level_range_shared_step((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
