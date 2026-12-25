/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c44a6.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_free_default_102c44a6.h"
#include "fn_10312eed_10312eed.h"

uint32_t png_free_default(uint32_t param1, uint32_t param2, uint32_t entry_eax, uint32_t entry_edx, uint32_t entry_ecx, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edx = 0u;
if (param1 == 0u)
    {
        *out_edx = entry_edx;
        *out_ecx = entry_ecx;
        return entry_eax;
    }

    if (param2 == 0u)
    {
        *out_edx = entry_edx;
        *out_ecx = entry_ecx;
        return entry_eax;
    }

    *out_eax = (fn_10312eed(XI_CAST(unsigned char *, (*out_ecx)), param2, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edx), 0u);

    /* Original executes: pop ecx, loading the call return address into ecx. */
    *out_ecx = 0x102c44bdu;

    /* eax and edx are whatever the callee left behind. */
    return (*out_eax);
    return 0u;
}
