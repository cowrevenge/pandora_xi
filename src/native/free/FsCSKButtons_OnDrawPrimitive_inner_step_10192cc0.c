/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10192cc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsCSKButtons_OnDrawPrimitive_inner_step_10192cc0.h"

uint32_t FsCSKButtons_OnDrawPrimitive_inner_step(uint32_t arg1)
{
uint32_t eax;
    uint32_t t1;
    uint32_t t2;

    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8)) != 0u) goto L_10192d0f;
    if ((int32_t)arg1 < 346) goto L_10192ce3;
    if ((int32_t)arg1 > 369) goto L_10192ce3;
    return (arg1 & 0xffffff00u) | 1u;
L_10192ce3: ;
    if ((int32_t)arg1 < 375) goto L_10192cf6;
    if ((int32_t)arg1 > 397) goto L_10192cf6;
    return (arg1 & 0xffffff00u) | 1u;
L_10192cf6: ;
    if (arg1 - 0x172u > 0x3eu)
    {
        eax = arg1 - 0x172u;
        goto L_10192d55;
    }
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x10192d5cu + xi_ld8(XI_PTR(unsigned char *, 0x10192d64u + arg1 - 0x172u)) * 4u));
    eax = arg1 - 0x172u;
    switch (t1 - XI_RD)
    {
    case 0x10192d50u: goto L_10192d50;
    case 0x10192d55u: goto L_10192d55;
    default: XI_TRAP(0x10192d08u, "switch");
    }
    return 0;
L_10192d0f: ;
    if ((int32_t)arg1 < 346) goto L_10192d22;
    if ((int32_t)arg1 > 369) goto L_10192d22;
    return (arg1 & 0xffffff00u) | 1u;
L_10192d22: ;
    if ((int32_t)arg1 < 375) goto L_10192d35;
    if ((int32_t)arg1 > 397) goto L_10192d35;
    return (arg1 & 0xffffff00u) | 1u;
L_10192d35: ;
    if (arg1 - 0x114u > 0x9cu)
    {
        eax = arg1 - 0x114u;
        goto L_10192d55;
    }
    t2 = xi_ld32(XI_PTR(unsigned char *, 0x10192da4u + xi_ld8(XI_PTR(unsigned char *, 0x10192dacu + arg1 - 0x114u)) * 4u));
    eax = arg1 - 0x114u;
    switch (t2 - XI_RD)
    {
    case 0x10192d50u: goto L_10192d50;
    case 0x10192d55u: goto L_10192d55;
    default: XI_TRAP(0x10192d49u, "switch");
    }
    return 0;
L_10192d50: ;
    return (eax & 0xffffff00u) | 1u;
L_10192d55: ;
    return eax & 0xffffff00u;
    return eax;
}
