/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10244e80 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkZip_Open_PUci_10244e80.h"

uint32_t YkZip_Open_PUci(struct o_10244e80_0 *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_edx)
{
    uint32_t eax;
    uintptr_t edx;
    if (((uint8_t)arg1) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | ((uint8_t)arg1);
        edx = in_edx;
    }
    else
    {
        if (((uint32_t)((int16_t)(*(struct o_100c3160_0 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_4c)) != 2u)
        {
            eax = ((uint32_t)((int16_t)(*(struct o_100c3160_0 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_4c)) - 2u;
            edx = 0x31u;
        }
        else
        {
            eax = ((uint32_t)((int16_t)(*(struct o_100c3160_0 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_4c)) - 2u;
            edx = 0x32u;
        }
        ((struct o_10164b80_v187 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_400)))->f_2c = edx;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkZip_Open_PUci(a0, a1, a2, a3, a4) YkZip_Open_PUci((struct o_10244e80_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4))
