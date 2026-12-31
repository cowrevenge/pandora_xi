/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f3f80 */
#define XI_TYPED
#include "menu_itmstora_OnKeyDown_inner_step_101f3f80.h"

uint32_t menu_itmstora_OnKeyDown_inner_step(uint32_t arg1)
{
    uint32_t t1;
    if ((((uint32_t)((int16_t)arg1)) - 1u) > 0xfu)
    {
        goto L_101f4013;
    }
    switch (((uint32_t)((int16_t)arg1)) - 1u)
    {
        case 0:
            goto L_101f3f96;
        case 1:
            goto L_101f3f9b;
        case 2:
            goto L_101f3fa3;
        case 3:
            goto L_101f3fab;
        case 4:
            goto L_101f3fb3;
        case 5:
            goto L_101f3fbb;
        case 6:
            goto L_101f3fc3;
        case 7:
            goto L_101f3fcb;
        case 8:
            goto L_101f3fd3;
        case 9:
            goto L_101f3fdb;
        case 10:
            goto L_101f3fe3;
        case 11:
            goto L_101f3feb;
        case 12:
            goto L_101f3ff3;
        case 13:
            goto L_101f3ffb;
        case 14:
            goto L_101f4003;
        case 15:
            goto L_101f400b;
        default:
            XI_TRAP(0x1f3f8fu, "switch");
    }
    return 0;
L_101f3f96:;
    return 0u;
L_101f3f9b:;
    return 1u;
L_101f3fa3:;
    return 9u;
L_101f3fab:;
    return 2u;
L_101f3fb3:;
    return 4u;
L_101f3fbb:;
    return 5u;
L_101f3fc3:;
    return 6u;
L_101f3fcb:;
    return 7u;
L_101f3fd3:;
    return 8u;
L_101f3fdb:;
    return 0xau;
L_101f3fe3:;
    return 0xbu;
L_101f3feb:;
    return 0xcu;
L_101f3ff3:;
    return 0xdu;
L_101f3ffb:;
    return 0xeu;
L_101f4003:;
    return 0xfu;
L_101f400b:;
    return 0x10u;
L_101f4013:;
    return 0x12u;
    return 0u;
}
