/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101aec30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsSkb_FsSkb_pasteShapes_inner_step_101aec30.h"

uint32_t FsSkb_FsSkb_pasteShapes_inner_step(uint32_t arg1)
{
uint32_t eax;
    uint32_t t1;
    uint32_t t2;

    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8)) != 0u) goto L_101aec7f;
    if ((int32_t)arg1 < 346) goto L_101aec53;
    if ((int32_t)arg1 > 369) goto L_101aec53;
    return (arg1 & 0xffffff00u) | 1u;
L_101aec53: ;
    if ((int32_t)arg1 < 375) goto L_101aec66;
    if ((int32_t)arg1 > 397) goto L_101aec66;
    return (arg1 & 0xffffff00u) | 1u;
L_101aec66: ;
    if (arg1 - 0x172u > 0x3eu)
    {
        eax = arg1 - 0x172u;
        goto L_101aecc5;
    }
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x101aecccu + xi_ld8(XI_PTR(unsigned char *, 0x101aecd4u + arg1 - 0x172u)) * 4u));
    eax = arg1 - 0x172u;
    switch (t1 - XI_RD)
    {
    case 0x101aecc0u: goto L_101aecc0;
    case 0x101aecc5u: goto L_101aecc5;
    default: XI_TRAP(0x101aec78u, "switch");
    }
    return 0;
L_101aec7f: ;
    if ((int32_t)arg1 < 346) goto L_101aec92;
    if ((int32_t)arg1 > 369) goto L_101aec92;
    return (arg1 & 0xffffff00u) | 1u;
L_101aec92: ;
    if ((int32_t)arg1 < 375) goto L_101aeca5;
    if ((int32_t)arg1 > 397) goto L_101aeca5;
    return (arg1 & 0xffffff00u) | 1u;
L_101aeca5: ;
    if (arg1 - 0x114u > 0x9cu)
    {
        eax = arg1 - 0x114u;
        goto L_101aecc5;
    }
    t2 = xi_ld32(XI_PTR(unsigned char *, 0x101aed14u + xi_ld8(XI_PTR(unsigned char *, 0x101aed1cu + arg1 - 0x114u)) * 4u));
    eax = arg1 - 0x114u;
    switch (t2 - XI_RD)
    {
    case 0x101aecc0u: goto L_101aecc0;
    case 0x101aecc5u: goto L_101aecc5;
    default: XI_TRAP(0x101aecb9u, "switch");
    }
    return 0;
L_101aecc0: ;
    return (eax & 0xffffff00u) | 1u;
L_101aecc5: ;
    return eax & 0xffffff00u;
    return eax;
}
