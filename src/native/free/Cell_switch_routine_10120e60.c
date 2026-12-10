/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10120e60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Cell_switch_routine_10120e60.h"

uint32_t Cell_switch_routine(uint32_t arg1, uint32_t in_eax)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    if ((XI_GLOBAL(uint32_t, 0x104e1d44u)) == 0u)
    {
        eax = in_eax;
        goto L_10120f06;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x104e1d44u));
    if (arg1 > 5u)
    {
        eax = arg1;
        goto L_10120f06;
    }
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x10120f0cu + arg1 * 4u));
    switch (t1 - XI_RD)
    {
    case 0x10120e82u: goto L_10120e82;
    case 0x10120e8au: goto L_10120e8a;
    case 0x10120e92u: goto L_10120e92;
    case 0x10120ec0u: goto L_10120ec0;
    case 0x10120ee6u: goto L_10120ee6;
    case 0x10120eeeu: goto L_10120eee;
    default: XI_TRAP(0x10120e7bu, "switch");
    }
    return 0;
L_10120e82: ;
    ecx = xi_ld32(XI_PTR(unsigned char *, ecx) + (568));
L_10120ef4: ;
    if (!(ecx & 1u)) goto L_10120f03;
    return 1u;
L_10120e8a: ;
    ecx = xi_ld32(XI_PTR(unsigned char *, ecx) + (552));
    goto L_10120ef4;
L_10120e92: ;
    if (!(xi_ld32(XI_PTR(unsigned char *, ecx) + (568)) & 1u))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (568)) & 1u;
        eax = eax & 0xffffff00u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (568)) & 1u;
        eax = (eax & 0xffffff00u) | 1u;
    }
    t3 = xi_ld32(XI_PTR(unsigned char *, ecx) + (552)) & 1u;
    xi_st32(XI_PTR(unsigned char *, ecx) + (552), (uint32_t)(t3));
    xi_st32(XI_PTR(unsigned char *, ecx) + (556), (uint32_t)(0u));
    return eax;
L_10120ec0: ;
    t2 = xi_ld32(XI_PTR(unsigned char *, ecx) + (552)) & 1u;
    if (t2 == 0u)
    {
        eax = t2;
        edx = ecx + 0x228u;
        ecx = t2;
        goto L_10120edd;
    }
    eax = t2;
    edx = ecx + 0x228u;
    ecx = t2;
    xi_st32(XI_PTR(unsigned char *, edx) + (4), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, edx) + (0), (uint32_t)(ecx));
    return (eax & 0xffffff00u) | 1u;
L_10120edd: ;
    xi_st32(XI_PTR(unsigned char *, edx) + (4), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, edx) + (0), (uint32_t)(ecx));
    return eax & 0xffffff00u;
L_10120ee6: ;
    ecx = xi_ld32(XI_PTR(unsigned char *, ecx) + (544));
    goto L_10120ef4;
L_10120eee: ;
    ecx = xi_ld32(XI_PTR(unsigned char *, ecx) + (560));
    goto L_10120ef4;
L_10120f03: ;
    return 0u;
L_10120f06: ;
    return eax & 0xffffff00u;
    return eax;
}
