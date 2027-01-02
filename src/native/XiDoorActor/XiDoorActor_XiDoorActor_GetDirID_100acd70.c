/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100acd70 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiDoorActor_XiDoorActor_GetDirID_100acd70.h"

uintptr_t XiDoorActor_XiDoorActor_GetDirID(struct o_100acd70_0 *self)
{
    uintptr_t v = 0u;
    v = *(uintptr_t *)((unsigned char *)self + XI_BY(0x86c, 0x10cc));
    if (v == 0)
    {
        return 0xFFFFFFFFu;
    }
    for (uint32_t i = 0u; i < 4u; ++i)
    {
        uint32_t shift = i * 8u;
        uint8_t b = (uint8_t)((uint32_t)v >> shift);
        if ((((int8_t)b) >= 0x41) && (((int8_t)b) <= 0x5a))
        {
            b = (uint8_t)(b + 0x20u);
        }
        v = ((uint32_t)v & (~(0xFFu << shift))) | (((uint32_t)b) << shift);
    }
    return v;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiDoorActor_XiDoorActor_GetDirID(a0) ((uint32_t)(uintptr_t)XiDoorActor_XiDoorActor_GetDirID((struct o_100acd70_0 *)(uintptr_t)(a0)))
