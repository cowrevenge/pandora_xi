/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013cb60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkItemInfo_fn_1013cb60_1013cb60.h"

uint32_t CTkItemInfo_fn_1013cb60(struct CTkItemInfo *self, uint32_t *out_ecx)
{
uint32_t p = (uint32_t)(uintptr_t)(self) + 0x39Bu;

    *out_ecx = p;
    if (xi_ld8(XI_PTR(unsigned char *, p) + (0)) != 0xFFu)
    {
        return 3u;
    }

    p -= 0xCu;
    *out_ecx = p;
    if (xi_ld8(XI_PTR(unsigned char *, p) + (0)) != 0xFFu)
    {
        return 2u;
    }

    p -= 0xCu;
    *out_ecx = p;
    if (xi_ld8(XI_PTR(unsigned char *, p) + (0)) != 0xFFu)
    {
        return 1u;
    }

    p -= 0xCu;
    *out_ecx = p;
    return 0u;
    return 0u;
}
