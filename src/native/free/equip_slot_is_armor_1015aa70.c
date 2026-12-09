/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015aa70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "equip_slot_is_armor_1015aa70.h"

uint32_t equip_slot_is_armor(uint32_t arg1)
{
if ((uint16_t)(arg1 + 1u) == 5u) goto L_1015aaa2;
    if ((uint16_t)(arg1 + 1u) == 2u) goto L_1015aaa2;
    if ((uint16_t)(arg1 + 1u) == 7u) goto L_1015aaa2;
    if ((uint16_t)(arg1 + 1u) == 8u) goto L_1015aaa2;
    if ((uint16_t)(arg1 + 1u) == 9u) goto L_1015aaa2;
    if ((uint16_t)(arg1 + 1u) == 0xbu) goto L_1015aaa2;
    if ((uint16_t)(arg1 + 1u) == 0xdu) goto L_1015aaa2;
    return arg1 + 1u & 0xffffff00u;
L_1015aaa2: ;
    return (arg1 + 1u & 0xffffff00u) | 1u;
    return 0u;
}
