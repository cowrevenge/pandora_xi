/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10205640.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndPartyLeader1_fn_10205640_10205640.h"

uint32_t YkWndPartyLeader1_fn_10205640(uint32_t param, uint32_t *out_eax, uint32_t *out_ecx)
{
if ((uint8_t)param == 1u)
    {
        *out_ecx = (XI_GLOBAL(uint32_t, 0x1057847cu));
        *out_eax = pnx_gcall(0x10150cc0u, 0x0u, 0u, 0u, 0u, 2u, 0u, 2u);
    }

    return (*out_eax);
    return 0u;
}
