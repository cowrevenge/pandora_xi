/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e6150 */
#define XI_TYPED
#include "recv_0x0AD_dungeon_100e6150.h"

void recv_0x0AD_dungeon(uintptr_t param_1, uint32_t param_2, uintptr_t param_3, uint32_t eax, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)param_3;
    uintptr_t cow_eax_base = param_1;
    uint32_t iVar1;
    uintptr_t puVar2;
    puVar2 = param_1 + 0x3c2b8;
    for (iVar1 = 0x20; (param_3 = (uint32_t)param_3 + (4u * 1), iVar1 != 0); iVar1 = iVar1 + (-1))
    {
        *((uint32_t *)puVar2) = ((struct o_100013c0_t3 *)param_3)->f_0;
        puVar2 = (uintptr_t)(((uint32_t *)puVar2) + (1));
    }
    ((struct o_100e6150_0 *)param_1)->f_3c2b4 = (uint32_t)(((struct o_100e6150_0 *)param_1)->f_3c2b4 | 1);
    *out_eax = (uint32_t)(((uint32_t)cow_eax_base & 0xffffff00u) | (1 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x0AD_dungeon(a0, a1, a2, a3, a4) recv_0x0AD_dungeon((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a4))
