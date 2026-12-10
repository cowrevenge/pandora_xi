/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f3f80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_itmstora_OnKeyDown_inner_step_101f3f80.h"

uint32_t menu_itmstora_OnKeyDown_inner_step(uint32_t arg1)
{
uint32_t t1;

    if ((uint32_t)(int16_t)arg1 - 1u > 0xfu) goto L_101f4013;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x101f401cu + (uint32_t)(int16_t)arg1 * 4u - 4u));
    switch (t1 - XI_RD)
    {
    case 0x101f3f96u: goto L_101f3f96;
    case 0x101f3f9bu: goto L_101f3f9b;
    case 0x101f3fa3u: goto L_101f3fa3;
    case 0x101f3fabu: goto L_101f3fab;
    case 0x101f3fb3u: goto L_101f3fb3;
    case 0x101f3fbbu: goto L_101f3fbb;
    case 0x101f3fc3u: goto L_101f3fc3;
    case 0x101f3fcbu: goto L_101f3fcb;
    case 0x101f3fd3u: goto L_101f3fd3;
    case 0x101f3fdbu: goto L_101f3fdb;
    case 0x101f3fe3u: goto L_101f3fe3;
    case 0x101f3febu: goto L_101f3feb;
    case 0x101f3ff3u: goto L_101f3ff3;
    case 0x101f3ffbu: goto L_101f3ffb;
    case 0x101f4003u: goto L_101f4003;
    case 0x101f400bu: goto L_101f400b;
    default: XI_TRAP(0x101f3f8fu, "switch");
    }
    return 0;
L_101f3f96: ;
    return 0u;
L_101f3f9b: ;
    return 1u;
L_101f3fa3: ;
    return 9u;
L_101f3fab: ;
    return 2u;
L_101f3fb3: ;
    return 4u;
L_101f3fbb: ;
    return 5u;
L_101f3fc3: ;
    return 6u;
L_101f3fcb: ;
    return 7u;
L_101f3fd3: ;
    return 8u;
L_101f3fdb: ;
    return 0xau;
L_101f3fe3: ;
    return 0xbu;
L_101f3feb: ;
    return 0xcu;
L_101f3ff3: ;
    return 0xdu;
L_101f3ffb: ;
    return 0xeu;
L_101f4003: ;
    return 0xfu;
L_101f400b: ;
    return 0x10u;
L_101f4013: ;
    return 0x12u;
    return 0u;
}
