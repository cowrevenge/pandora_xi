/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101921f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsCSKSelect_FsCSKSelect_OnDrawPrimitive_inner_step_101921f0.h"

uint32_t FsCSKSelect_FsCSKSelect_OnDrawPrimitive_inner_step(uint32_t arg1)
{
uint32_t eax;
    uint32_t t1;
    uint32_t t2;

    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8)) != 0u) goto L_1019223f;
    if ((int32_t)arg1 < 346) goto L_10192213;
    if ((int32_t)arg1 > 369) goto L_10192213;
    return (arg1 & 0xffffff00u) | 1u;
L_10192213: ;
    if ((int32_t)arg1 < 375) goto L_10192226;
    if ((int32_t)arg1 > 397) goto L_10192226;
    return (arg1 & 0xffffff00u) | 1u;
L_10192226: ;
    if (arg1 - 0x172u > 0x3eu)
    {
        eax = arg1 - 0x172u;
        goto L_10192285;
    }
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x1019228cu + xi_ld8(XI_PTR(unsigned char *, 0x10192294u + arg1 - 0x172u)) * 4u));
    eax = arg1 - 0x172u;
    switch (t1 - XI_RD)
    {
    case 0x10192280u: goto L_10192280;
    case 0x10192285u: goto L_10192285;
    default: XI_TRAP(0x10192238u, "switch");
    }
    return 0;
L_1019223f: ;
    if ((int32_t)arg1 < 346) goto L_10192252;
    if ((int32_t)arg1 > 369) goto L_10192252;
    return (arg1 & 0xffffff00u) | 1u;
L_10192252: ;
    if ((int32_t)arg1 < 375) goto L_10192265;
    if ((int32_t)arg1 > 397) goto L_10192265;
    return (arg1 & 0xffffff00u) | 1u;
L_10192265: ;
    if (arg1 - 0x114u > 0x9cu)
    {
        eax = arg1 - 0x114u;
        goto L_10192285;
    }
    t2 = xi_ld32(XI_PTR(unsigned char *, 0x101922d4u + xi_ld8(XI_PTR(unsigned char *, 0x101922dcu + arg1 - 0x114u)) * 4u));
    eax = arg1 - 0x114u;
    switch (t2 - XI_RD)
    {
    case 0x10192280u: goto L_10192280;
    case 0x10192285u: goto L_10192285;
    default: XI_TRAP(0x10192279u, "switch");
    }
    return 0;
L_10192280: ;
    return (eax & 0xffffff00u) | 1u;
L_10192285: ;
    return eax & 0xffffff00u;
    return eax;
}
