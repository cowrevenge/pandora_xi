/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10086f70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_return_this_wrapper_10086f70.h"
#include "XiAtelBuff_return_this_1008a9c0.h"

void XiAtelBuff_return_this_wrapper(uint32_t saved_edi, uint32_t saved_esi, uint32_t *out_edi, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
uint32_t esi = 0x1047d6a8u;
    uint32_t edi = 0x901u;

    do
    {
        *out_esi = esi;
        *out_edi = edi;

        (XiAtelBuff_return_this(esi, &pnx_callee_eax), 0u);

        esi += 4u;
        --edi;
    } while (edi != 0u);

    *out_esi = saved_esi;
    *out_edi = saved_edi;
}
