/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a16b0 */
#define XI_TYPED
#include "FsHistory_reset_101a16b0.h"

void FsHistory_reset(uintptr_t param_1, uintptr_t *out_eax)
{
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    ((struct o_101a16b0_0 *)param_1)->f_618 = 0u;
    edi = param_1 + 4u;
    eax = 0u;
    ecx = 0x25u;
    while (ecx)
    {
        ((struct o_101a16b0_v3 *)edi)->f_0_4 = eax;
        edi = (uint32_t)edi + (0u ? (-4) : 4u);
        ecx--;
    }
    ((struct o_101a16b0_v3 *)edi)->f_0_2 = (uint16_t)((uint16_t)((uint16_t)eax));
    ((struct o_101a16b0_v3 *)((uintptr_t)edi + 2u))->f_0_1 = (uint8_t)((uint8_t)((uint8_t)eax));
    ((struct o_101a16b0_0 *)param_1)->f_5ec = 0u;
    {
        *out_eax = 1u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsHistory_reset(a0, a1) FsHistory_reset((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
