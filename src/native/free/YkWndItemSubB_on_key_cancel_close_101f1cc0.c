/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f1cc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemSubB_on_key_cancel_close_101f1cc0.h"
#include "YkWndItem_Close_101f2600.h"

uint32_t YkWndItemSubB_on_key_cancel_close(uint32_t param, uint32_t ecx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
if ((uint16_t)param == 6u)
    {
        const uint32_t ecx = (XI_GLOBAL(uint32_t, 0x10663740u));
        *out_eax = YkWndItem_Close(XI_CAST(unsigned char *, ecx), 0u, 0u, 0u, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
    }

    *out_edx = (*out_edx);
    return (*out_eax);
    return 0u;
}
