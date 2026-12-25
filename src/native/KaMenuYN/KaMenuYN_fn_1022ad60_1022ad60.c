/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022ad60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuYN_fn_1022ad60_1022ad60.h"
#include "CTkHelp_SetHelpString_1013a320.h"

uint32_t KaMenuYN_fn_1022ad60(struct KaMenuYN *self, uint32_t *out_eax, uint32_t *out_ecx)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
self->field_0x88 = (uint8_t)(0u);
;

    const uint32_t global = (XI_GLOBAL(uint32_t, 0x105781f8u));
    if (global != 0u)
    {
        *out_ecx = global;
        *out_eax = (CTkHelp_SetHelpString(global, 0u, 0u, 2u, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    }

    return (*out_eax);
    return 0u;
}
