/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10132270 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "equip_slot_get_item_index_10132270.h"

uintptr_t equip_slot_get_item_index(uintptr_t arg1, uintptr_t in_eax)
{
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t t1;
    if (g_104dfd98 == 0)
    {
        eax = in_eax;
        goto L_101322a8;
    }
    ecx = g_104dfd98;
    if (((int8_t)arg1) < 0)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | ((uint8_t)arg1);
        goto L_101322a8;
    }
    if (((int8_t)arg1) >= 16)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | ((uint8_t)arg1);
        goto L_101322a8;
    }
    if ((*(uint8_t *)((unsigned char *)ecx + XI_BY(0x19a58, 0x19f80) + ((int32_t)((uint32_t)((int8_t)arg1))) * 8)) == 0u)
    {
        eax = (uint32_t)((int8_t)arg1);
        goto L_101322a8;
    }
    t1 = *(uint8_t *)((unsigned char *)ecx + XI_BY(0x19a59, 0x19f81) + ((int32_t)((uint32_t)((int8_t)arg1))) * 8);
    if (((int32_t)t1) < 0)
    {
        eax = t1;
        goto L_101322a8;
    }
    eax = t1;
    if (((int32_t)eax) < 18)
    {
        goto L_101322ab;
    }
L_101322a8:;
    eax = 0xffffffffu;
L_101322ab:;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define equip_slot_get_item_index(a0, a1) ((uint32_t)(uintptr_t)equip_slot_get_item_index((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
