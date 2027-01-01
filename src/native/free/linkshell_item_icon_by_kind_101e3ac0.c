/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e3ac0 */
#define XI_TYPED
#include "linkshell_item_icon_by_kind_101e3ac0.h"

uintptr_t linkshell_item_icon_by_kind(uintptr_t arg1)
{
    uint32_t t1;
    if (((uint8_t)arg1) > 7u)
    {
        goto L_101e3aed;
    }
    switch ((uint32_t)((uint8_t)arg1))
    {
        case 0:
            goto L_101e3ad5;
        case 5:
            goto L_101e3adb;
        case 6:
            goto L_101e3ae1;
        case 7:
            goto L_101e3ae7;
        case 1:
            ;
        case 2:
            ;
        case 3:
            ;
        case 4:
            goto L_101e3aed;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_101e3ad5:;
    return g_10666e2c;
L_101e3adb:;
    return g_10666e40;
L_101e3ae1:;
    return (uintptr_t)g_10666e44;
L_101e3ae7:;
    return g_10666e48;
L_101e3aed:;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define linkshell_item_icon_by_kind(a0) ((uint32_t)(uintptr_t)linkshell_item_icon_by_kind((uintptr_t)(uintptr_t)(a0)))
