/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10095680.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CalcMove_fn_10095680_10095680.h"

uint32_t CalcMove_fn_10095680(struct CalcMove *self, uint32_t arg)
{
uint32_t eax = arg;

    if (arg == 0xFFu)
    {
    eax = (uint32_t)(uintptr_t)((self->field_0x170));
    }

    if (eax == 5u)
    {
        eax = (eax & 0xFFFFFF00u) | 1u;
    }
    else
    {
        eax = eax & 0xFFFFFF00u;
    }

    return eax;
    return eax;
}
