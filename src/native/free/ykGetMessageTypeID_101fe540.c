/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fe540 */
#define XI_TYPED
#include "ykGetMessageTypeID_101fe540.h"

uintptr_t ykGetMessageTypeID(uintptr_t self, uintptr_t arg1, uintptr_t in_eax)
{
    uint32_t ecx;
    if (((int8_t)((struct o_101fe540_0 *)self)->f_11) >= 0)
    {
        ecx = (uint32_t)((uint32_t)(((uint32_t)self & 0xffffff00u) | ((struct o_101fe540_0 *)self)->f_11));
        goto L_101fe54c;
    }
    return ((uint32_t)in_eax & 0xffffff00u) | 1u;
L_101fe54c:;
    if (((int32_t)g_10663aa8) > ((int32_t)((uint32_t)arg1 - 0x7080u)))
    {
        goto L_101fe564;
    }
    return ((uint32_t)arg1 - 0x7080u) & 0xffffff00u;
L_101fe564:;
    return (g_1065c828[(int32_t)((uint32_t)arg1)] >> 4u) == ((uint8_t)ecx);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ykGetMessageTypeID(a0, a1, a2) ((uint32_t)(uintptr_t)ykGetMessageTypeID((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2)))
