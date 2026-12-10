/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f7100.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndList_GetCurPos_101f7100.h"

uint32_t YkWndList_GetCurPos(unsigned char *self, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t *out_ecx)
{
const uint32_t p = xi_ld32(self + (8));

    if (p == 0u)
    {
        /* Original leaves edx unchanged and does not modify ecx on this path. */
        return 0xFFFFFFFFu;
    }

    const uint32_t a = (uint32_t)(int32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, p) + (76));
    const uint32_t c = (uint32_t)(int32_t)(int16_t)xi_ld16(self + (30));

    /* Original: movsx ecx, word ptr [ecx + 0x1e] */
    *out_ecx = c;

    /* Original: lea eax, [eax + ecx - 1] */
    return (uint32_t)(a + c - 1u);
    return 0u;
}
