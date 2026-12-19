/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e3ac0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "linkshell_item_icon_by_kind_101e3ac0.h"

uint32_t linkshell_item_icon_by_kind(uint32_t arg1)
{
uint32_t t1;

    if ((uint8_t)arg1 > 7u) goto L_101e3aed;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x101e3af0u + (uint8_t)arg1 * 4u));
    switch (t1 - XI_RD)
    {
    case 0x101e3ad5u: goto L_101e3ad5;
    case 0x101e3adbu: goto L_101e3adb;
    case 0x101e3ae1u: goto L_101e3ae1;
    case 0x101e3ae7u: goto L_101e3ae7;
    case 0x101e3aedu: goto L_101e3aed;
    default: XI_TRAP(0x101e3aceu, "switch");
    }
    return 0;
L_101e3ad5: ;
return (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10666e2cu)));
L_101e3adb: ;
return (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10666e40u)));
L_101e3ae1: ;
return (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10666e44u)));
L_101e3ae7: ;
return (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10666e48u)));
L_101e3aed: ;
    return 0u;
    return 0u;
}
