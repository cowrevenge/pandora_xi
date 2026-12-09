/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101618b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDrawMessageWindow_CTkDrawMessageWindow_OnCalc_101618b0.h"

uint32_t CTkDrawMessageWindow_CTkDrawMessageWindow_OnCalc(uint32_t *out_ecx)
{
const uint32_t ptr = (XI_GLOBAL(uint32_t, 0x1062193Cu));

    if (ptr == 0u)
    {
        return 0u;
    }

    const uint32_t val = xi_ld32(XI_PTR(unsigned char *, ptr) + (8));
    *out_ecx = val;

    return (ptr & 0xFFFFFF00u) | (val != 0u ? 1u : 0u);
    return 0u;
}
