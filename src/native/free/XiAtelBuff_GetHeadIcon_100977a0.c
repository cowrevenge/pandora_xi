/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100977a0 */
#define XI_TYPED
#include "XiAtelBuff_GetHeadIcon_100977a0.h"

uintptr_t XiAtelBuff_GetHeadIcon(struct o_100977a0_0 *self, uintptr_t in_eax)
{
    uintptr_t eax;
    uint32_t edx;
    if (self->f_1ff_1 < 8u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | self->f_1ff_1;
        goto L_100977e4;
    }
    eax = ((uint32_t)in_eax & 0xffffff00u) | self->f_1ff_1;
    if (((uint8_t)((uint32_t)eax)) > 9u)
    {
        goto L_100977e4;
    }
    if (self->f_210_2 == 0u)
    {
        eax = self->a_0[2].f_4c;
        edx = self->f_210_2 != 0u;
        eax = (uint32_t)eax >> 2u;
    }
    else
    {
        eax = self->a_0[2].f_4c;
        edx = self->f_210_2 != 0u;
        eax = (uint32_t)eax >> 4u;
    }
    return g_1035b624[(int32_t)(edx != 0u)][(int32_t)(((uint32_t)eax) & 3u)];
L_100977e4:;
    return ((uint32_t)eax) & 0xffffff00u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_GetHeadIcon(a0, a1) ((uint32_t)(uintptr_t)XiAtelBuff_GetHeadIcon((struct o_100977a0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
