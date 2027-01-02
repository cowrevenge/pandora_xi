/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011bef0 */
#define XI_TYPED
#include "GetLocate_1011bef0.h"

uint32_t GetLocate(uint32_t arg1)
{
    if (((int16_t)arg1) >= 0)
    {
        goto L_1011bf12;
    }
    if (((int16_t)arg1) <= (-256))
    {
        goto L_1011bf12;
    }
    return *(uint32_t *)((uintptr_t)(&g_1036c200) - ((intptr_t)(int32_t)(((uint32_t)((int16_t)arg1)) << 2u)));
L_1011bf12:;
    return 0x80808080u;
}
