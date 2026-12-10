/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10132270.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "equip_slot_get_item_index_10132270.h"

uint32_t equip_slot_get_item_index(uint32_t arg1, uint32_t in_eax)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;

    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = in_eax;
        goto L_101322a8;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    if ((int8_t)arg1 < 0)
    {
        eax = (in_eax & 0xffffff00u) | (uint8_t)arg1;
        goto L_101322a8;
    }
    if ((int8_t)arg1 >= 16)
    {
        eax = (in_eax & 0xffffff00u) | (uint8_t)arg1;
        goto L_101322a8;
    }
    if (xi_ld8(XI_PTR(unsigned char *, ecx + (uint32_t)(int8_t)arg1 * 8u + 0x19a58u)) == 0u)
    {
        eax = (uint32_t)(int8_t)arg1;
        goto L_101322a8;
    }
    t1 = xi_ld8(XI_PTR(unsigned char *, ecx + (uint32_t)(int8_t)arg1 * 8u + 0x19a59u));
    if ((int32_t)t1 < 0)
    {
        eax = t1;
        goto L_101322a8;
    }
    eax = t1;
    if ((int32_t)eax < 18) goto L_101322ab;
L_101322a8: ;
    eax = 0xffffffffu;
L_101322ab: ;
    return eax;
    return eax;
}
