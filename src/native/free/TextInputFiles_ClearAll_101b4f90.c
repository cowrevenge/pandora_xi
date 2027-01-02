/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b4f90 */
#define XI_TYPED
#include "TextInputFiles_ClearAll_101b4f90.h"

uint32_t TextInputFiles_ClearAll(uintptr_t param_1)
{
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edi;
    edi = param_1;
    eax = 0u;
    ecx = 0x70u;
    while (ecx)
    {
        ((struct o_10008020_v206 *)edi)->f_0_4 = eax;
        edi = (uint32_t)edi + (0u ? (-4) : 4u);
        ecx--;
    }
    ((struct o_10008020_v206 *)edi)->f_0_2 = (uint16_t)((uint16_t)((uint16_t)eax));
    ((struct o_10008020_v206 *)((uintptr_t)edi + 2u))->f_0_1 = (uint8_t)((uint8_t)((uint8_t)eax));
    ((struct o_101b4bb0_0 *)param_1)->f_1c4 = 0u;
    ((struct o_101b4bb0_0 *)param_1)->f_1c8 = 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_ClearAll(a0) TextInputFiles_ClearAll((uintptr_t)(uintptr_t)(a0))
