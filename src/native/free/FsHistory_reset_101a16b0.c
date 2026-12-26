/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a16b0 */
#define XI_TYPED
#include "FsHistory_reset_101a16b0.h"

void FsHistory_reset(uintptr_t param_1, uint32_t *out_eax)
{
    uintptr_t puVar1;
    uint32_t iVar2;
    uintptr_t puVar3;
    ((struct o_101a16b0_0 *)param_1)->f_618 = 0;
    puVar1 = param_1;
    for (iVar2 = 0x25; (puVar3 = puVar1 + (4u * 1), iVar2 != 0); iVar2 = iVar2 + (-1))
    {
        ((struct o_101a16b0_0 *)puVar3)->f_0_4 = 0;
        puVar1 = puVar3;
    }
    ((struct o_101a16b0_0 *)puVar3)->f_0_2 = (uint16_t)0;
    ((struct o_101a16b0_0 *)puVar1)->f_6 = (uint8_t)0;
    ((struct o_101a16b0_0 *)param_1)->f_5ec = 0;
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsHistory_reset(a0, a1) FsHistory_reset((uintptr_t)(uintptr_t)(a0), (a1))
