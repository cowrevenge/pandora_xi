/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015aa70 */
#define XI_TYPED
#include "equip_slot_is_armor_1015aa70.h"

uintptr_t equip_slot_is_armor(uint32_t arg1)
{
    if (((uint16_t)(arg1 + 1u)) == 5u)
    {
        goto L_1015aaa2;
    }
    if (((uint16_t)(arg1 + 1u)) == 2u)
    {
        goto L_1015aaa2;
    }
    if (((uint16_t)(arg1 + 1u)) == 7u)
    {
        goto L_1015aaa2;
    }
    if (((uint16_t)(arg1 + 1u)) == 8u)
    {
        goto L_1015aaa2;
    }
    if (((uint16_t)(arg1 + 1u)) == 9u)
    {
        goto L_1015aaa2;
    }
    if (((uint16_t)(arg1 + 1u)) == 0xbu)
    {
        goto L_1015aaa2;
    }
    if (((uint16_t)(arg1 + 1u)) == 0xdu)
    {
        goto L_1015aaa2;
    }
    return (arg1 + 1u) & 0xffffff00u;
L_1015aaa2:;
    return ((arg1 + 1u) & 0xffffff00u) | 1u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define equip_slot_is_armor(a0) ((uint32_t)(uintptr_t)equip_slot_is_armor((a0)))
