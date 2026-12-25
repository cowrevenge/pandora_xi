/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10092760.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_fn_10092760_10092760.h"
#include "XiAtelBuff_fn_10092780_10092780.h"

uint32_t XiAtelBuff_fn_10092760(struct XiAtelBuff *self, uint32_t in_edi, uint32_t in_esi, uint32_t saved_edi, uint32_t saved_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
*out_edi = (uint32_t)(uintptr_t)(self);
    *out_esi = 0u;

    for (;;)
    {
        *out_eax = (XiAtelBuff_fn_10092780(XI_CAST(struct XiAtelBuff *, in_edi), in_esi, (pnx_esp - 0x8u)), 0u);

        *out_esi = (uint32_t)(in_esi + 1u);

        if ((int32_t)in_esi >= (int32_t)10)
            break;
    }

    *out_esi = saved_esi;
    *out_edi = saved_edi;

    return (*out_eax);
    return 0u;
}
