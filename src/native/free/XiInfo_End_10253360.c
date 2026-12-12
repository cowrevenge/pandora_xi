/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10253360.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiInfo_End_10253360.h"

void XiInfo_End(unsigned char *self, uint32_t in_edi, uint32_t in_esi, uint32_t saved_edi, uint32_t saved_esi, uint32_t *out_edi, uint32_t *out_esi)
{
*out_edi = (uint32_t)(uintptr_t)(self);
    *out_esi = 0u;

    do
    {
        ((uint32_t (*)(uint32_t))(uintptr_t)0x10253480u)(in_esi);
        *out_esi = in_esi + 1u;
    } while ((int32_t)in_esi < 3);

    *out_esi = saved_esi;
    *out_edi = saved_edi;
}
