/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10136250 */
#define XI_TYPED
#include "AbilitySortMenuSubB_OnKeyDown_inner_step_10136250.h"

uint32_t AbilitySortMenuSubB_OnKeyDown_inner_step(uint32_t arg1)
{
    uint32_t t1;
    if ((((uint32_t)((int16_t)arg1)) - 1u) > 0xfu)
    {
        goto L_101362ad;
    }
    switch (((uint32_t)((int16_t)arg1)) - 1u)
    {
        case 1:
            goto L_10136262;
        case 8:
            goto L_10136267;
        case 2:
            goto L_1013626c;
        case 3:
            goto L_10136271;
        case 4:
            goto L_10136276;
        case 5:
            goto L_1013627b;
        case 6:
            goto L_10136280;
        case 7:
            goto L_10136285;
        case 9:
            goto L_1013628a;
        case 10:
            goto L_1013628f;
        case 11:
            goto L_10136294;
        case 12:
            goto L_10136299;
        case 13:
            goto L_1013629e;
        case 14:
            goto L_101362a3;
        case 15:
            goto L_101362a8;
        case 0:
            goto L_101362ad;
        default:
            XI_TRAP(0x13625bu, "switch");
    }
    return 0;
L_10136262:;
    return ((((uint32_t)((int16_t)arg1)) - 1u) & 0xffffff00u) | 1u;
L_10136267:;
    return ((((uint32_t)((int16_t)arg1)) - 1u) & 0xffffff00u) | 9u;
L_1013626c:;
    return ((((uint32_t)((int16_t)arg1)) - 1u) & 0xffffff00u) | 2u;
L_10136271:;
    return ((((uint32_t)((int16_t)arg1)) - 1u) & 0xffffff00u) | 4u;
L_10136276:;
    return ((((uint32_t)((int16_t)arg1)) - 1u) & 0xffffff00u) | 5u;
L_1013627b:;
    return ((((uint32_t)((int16_t)arg1)) - 1u) & 0xffffff00u) | 6u;
L_10136280:;
    return ((((uint32_t)((int16_t)arg1)) - 1u) & 0xffffff00u) | 7u;
L_10136285:;
    return ((((uint32_t)((int16_t)arg1)) - 1u) & 0xffffff00u) | 8u;
L_1013628a:;
    return ((((uint32_t)((int16_t)arg1)) - 1u) & 0xffffff00u) | 0xau;
L_1013628f:;
    return ((((uint32_t)((int16_t)arg1)) - 1u) & 0xffffff00u) | 0xbu;
L_10136294:;
    return ((((uint32_t)((int16_t)arg1)) - 1u) & 0xffffff00u) | 0xcu;
L_10136299:;
    return ((((uint32_t)((int16_t)arg1)) - 1u) & 0xffffff00u) | 0xdu;
L_1013629e:;
    return ((((uint32_t)((int16_t)arg1)) - 1u) & 0xffffff00u) | 0xeu;
L_101362a3:;
    return ((((uint32_t)((int16_t)arg1)) - 1u) & 0xffffff00u) | 0xfu;
L_101362a8:;
    return ((((uint32_t)((int16_t)arg1)) - 1u) & 0xffffff00u) | 0x10u;
L_101362ad:;
    return (((uint32_t)((int16_t)arg1)) - 1u) & 0xffffff00u;
    return 0u;
}
