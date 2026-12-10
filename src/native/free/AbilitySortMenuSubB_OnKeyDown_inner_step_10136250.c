/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10136250.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "AbilitySortMenuSubB_OnKeyDown_inner_step_10136250.h"

uint32_t AbilitySortMenuSubB_OnKeyDown_inner_step(uint32_t arg1)
{
uint32_t t1;

    if ((uint32_t)(int16_t)arg1 - 1u > 0xfu) goto L_101362ad;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x101362b4u + (uint32_t)(int16_t)arg1 * 4u - 4u));
    switch (t1 - XI_RD)
    {
    case 0x10136262u: goto L_10136262;
    case 0x10136267u: goto L_10136267;
    case 0x1013626cu: goto L_1013626c;
    case 0x10136271u: goto L_10136271;
    case 0x10136276u: goto L_10136276;
    case 0x1013627bu: goto L_1013627b;
    case 0x10136280u: goto L_10136280;
    case 0x10136285u: goto L_10136285;
    case 0x1013628au: goto L_1013628a;
    case 0x1013628fu: goto L_1013628f;
    case 0x10136294u: goto L_10136294;
    case 0x10136299u: goto L_10136299;
    case 0x1013629eu: goto L_1013629e;
    case 0x101362a3u: goto L_101362a3;
    case 0x101362a8u: goto L_101362a8;
    case 0x101362adu: goto L_101362ad;
    default: XI_TRAP(0x1013625bu, "switch");
    }
    return 0;
L_10136262: ;
    return ((uint32_t)(int16_t)arg1 - 1u & 0xffffff00u) | 1u;
L_10136267: ;
    return ((uint32_t)(int16_t)arg1 - 1u & 0xffffff00u) | 9u;
L_1013626c: ;
    return ((uint32_t)(int16_t)arg1 - 1u & 0xffffff00u) | 2u;
L_10136271: ;
    return ((uint32_t)(int16_t)arg1 - 1u & 0xffffff00u) | 4u;
L_10136276: ;
    return ((uint32_t)(int16_t)arg1 - 1u & 0xffffff00u) | 5u;
L_1013627b: ;
    return ((uint32_t)(int16_t)arg1 - 1u & 0xffffff00u) | 6u;
L_10136280: ;
    return ((uint32_t)(int16_t)arg1 - 1u & 0xffffff00u) | 7u;
L_10136285: ;
    return ((uint32_t)(int16_t)arg1 - 1u & 0xffffff00u) | 8u;
L_1013628a: ;
    return ((uint32_t)(int16_t)arg1 - 1u & 0xffffff00u) | 0xau;
L_1013628f: ;
    return ((uint32_t)(int16_t)arg1 - 1u & 0xffffff00u) | 0xbu;
L_10136294: ;
    return ((uint32_t)(int16_t)arg1 - 1u & 0xffffff00u) | 0xcu;
L_10136299: ;
    return ((uint32_t)(int16_t)arg1 - 1u & 0xffffff00u) | 0xdu;
L_1013629e: ;
    return ((uint32_t)(int16_t)arg1 - 1u & 0xffffff00u) | 0xeu;
L_101362a3: ;
    return ((uint32_t)(int16_t)arg1 - 1u & 0xffffff00u) | 0xfu;
L_101362a8: ;
    return ((uint32_t)(int16_t)arg1 - 1u & 0xffffff00u) | 0x10u;
L_101362ad: ;
    return (uint32_t)(int16_t)arg1 - 1u & 0xffffff00u;
    return 0u;
}
