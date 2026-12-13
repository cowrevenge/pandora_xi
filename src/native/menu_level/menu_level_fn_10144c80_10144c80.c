/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10144c80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_level_fn_10144c80_10144c80.h"
#include "KaHelpMes_ResetLoadMes_10221300.h"

uint32_t menu_level_fn_10144c80(uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
uint32_t eax = (XI_GLOBAL(uint32_t, 0x105781F8u));
    *out_eax = eax;

    if (eax != 0u)
    {
        const uint32_t self = eax + 0x20u;
        (KaHelpMes_ResetLoadMes(XI_CAST(uint32_t *, self), 0x40u), 0u);
    }

    *out_eax = (in_eax & 0xFFFFFF00u) | 1u;
    *out_edx = in_edx;
    return in_eax;
    return eax;
}
