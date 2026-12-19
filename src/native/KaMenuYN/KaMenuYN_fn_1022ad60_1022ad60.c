/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022ad60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuYN_fn_1022ad60_1022ad60.h"
#include "CTkHelp_SetHelpString_1013a320.h"

uint32_t KaMenuYN_fn_1022ad60(struct KaMenuYN *self, uint32_t in_eax, uint32_t *out_ecx)
{
self->field_0x88 = (uint8_t)(0u);
;

    const uint32_t global = (XI_GLOBAL(uint32_t, 0x105781f8u));
    if (global != 0u)
    {
        *out_ecx = global;
        (CTkHelp_SetHelpString(0u, global, 0u), 0u);
    }

    return in_eax;
    return 0u;
}
