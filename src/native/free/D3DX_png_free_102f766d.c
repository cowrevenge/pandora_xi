/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f766d.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_png_free_102f766d.h"
#include "fn_10312eed_10312eed.h"

uint32_t D3DX_png_free(uint32_t param1, uint32_t param2, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
if (param1 != 0u && param2 != 0u)
    {
        *out_eax = (fn_10312eed(XI_CAST(unsigned char *, (*out_ecx)), param2, 0u, 0u, 0u, (*out_edx), 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);

        /* Original: pop ecx after the call, loading the pushed argument into ecx. */
        *out_ecx = param2;

        /* eax and edx are whatever the callee left in them. */
        *out_edx = (*out_edx);
    }

    /* If no call occurred, eax/edx are unchanged from entry. */
    return (*out_eax);
    return 0u;
}
