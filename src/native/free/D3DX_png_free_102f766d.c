/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f766d.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_png_free_102f766d.h"

uint32_t D3DX_png_free(uint32_t param1, uint32_t param2, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t in_eax, uint32_t in_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
if (param1 != 0u && param2 != 0u)
    {
        pnx_gcall(0x10312eedu, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(param2));

        /* Original: pop ecx after the call, loading the pushed argument into ecx. */
        *out_ecx = param2;

        /* eax and edx are whatever the callee left in them. */
        *out_edx = in_edx;
    }

    /* If no call occurred, eax/edx are unchanged from entry. */
    return in_eax;
    return 0u;
}
