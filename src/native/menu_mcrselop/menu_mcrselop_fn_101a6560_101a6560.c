/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a6560 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "menu_mcrselop_fn_101a6560_101a6560.h"

uintptr_t menu_mcrselop_fn_101a6560(struct o_101a6560_0 *self, uint32_t flagByte, uint32_t in_eax, uintptr_t *out_edx)
{
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uintptr_t eax;
    struct o_101a6560_v5 *t1;
    uint32_t edx;
    if (((uint8_t)flagByte) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | ((uint8_t)flagByte);
    }
    else
    {
        t1 = *(struct o_101a6560_v5 **)((unsigned char *)self + XI_BY(0x14, 0x28));
        t1->f_235e = (uint8_t)0u;
        t1->f_235d = (uint8_t)0u;
        eax = (uintptr_t)t1;
    }
    *out_edx = in_edx & 0xffffff00u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_mcrselop_fn_101a6560(a0, a1, a2, a3) ((uint32_t)(uintptr_t)menu_mcrselop_fn_101a6560((struct o_101a6560_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3)))
