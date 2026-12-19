/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10092760.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_fn_10092760_10092760.h"

uint32_t XiAtelBuff_fn_10092760(struct XiAtelBuff *self, uint32_t in_eax, uint32_t in_edi, uint32_t in_esi, uint32_t saved_edi, uint32_t saved_esi, uint32_t *out_edi, uint32_t *out_esi)
{
*out_edi = (uint32_t)(uintptr_t)(self);
    *out_esi = 0u;

    for (;;)
    {
        pnx_gcall(0x10092780u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(in_esi));

        *out_esi = (uint32_t)(in_esi + 1u);

        if ((int32_t)in_esi >= (int32_t)10)
            break;
    }

    *out_esi = saved_esi;
    *out_edi = saved_edi;

    return in_eax;
    return 0u;
}
