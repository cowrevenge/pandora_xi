/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10120f30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Cell_switch_routine_a_10120f30.h"

uint32_t Cell_switch_routine_a(uint32_t arg1, uint32_t in_eax)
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
        goto L_10120fd6;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x104e1d44u));
    if (arg1 > 5u)
    {
        eax = arg1;
        goto L_10120fd6;
    }
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x10120fdcu + arg1 * 4u));
    switch (t1 - XI_RD)
    {
    case 0x10120f52u: goto L_10120f52;
    case 0x10120f5au: goto L_10120f5a;
    case 0x10120f62u: goto L_10120f62;
    case 0x10120f90u: goto L_10120f90;
    case 0x10120fb6u: goto L_10120fb6;
    case 0x10120fbeu: goto L_10120fbe;
    default: XI_TRAP(0x10120f4bu, "switch");
    }
    return 0;
L_10120f52: ;
    ecx = xi_ld32(XI_PTR(unsigned char *, ecx) + (568));
L_10120fc4: ;
    if ((ecx & 8u) == 0u) goto L_10120fd3;
    return 1u;
L_10120f5a: ;
    ecx = xi_ld32(XI_PTR(unsigned char *, ecx) + (552));
    goto L_10120fc4;
L_10120f62: ;
    if ((xi_ld32(XI_PTR(unsigned char *, ecx) + (568)) & 8u) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (568)) & 8u;
        eax = eax & 0xffffff00u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (568)) & 8u;
        eax = (eax & 0xffffff00u) | 1u;
    }
    t3 = xi_ld32(XI_PTR(unsigned char *, ecx) + (552)) & 8u;
    xi_st32(XI_PTR(unsigned char *, ecx) + (552), (uint32_t)(t3));
    xi_st32(XI_PTR(unsigned char *, ecx) + (556), (uint32_t)(0u));
    return eax;
L_10120f90: ;
    t2 = xi_ld32(XI_PTR(unsigned char *, ecx) + (552)) & 8u;
    if (t2 == 0u)
    {
        eax = t2;
        edx = ecx + 0x228u;
        ecx = t2;
        goto L_10120fad;
    }
    eax = t2;
    edx = ecx + 0x228u;
    ecx = t2;
    xi_st32(XI_PTR(unsigned char *, edx) + (4), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, edx) + (0), (uint32_t)(ecx));
    return (eax & 0xffffff00u) | 1u;
L_10120fad: ;
    xi_st32(XI_PTR(unsigned char *, edx) + (4), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, edx) + (0), (uint32_t)(ecx));
    return eax & 0xffffff00u;
L_10120fb6: ;
    ecx = xi_ld32(XI_PTR(unsigned char *, ecx) + (544));
    goto L_10120fc4;
L_10120fbe: ;
    ecx = xi_ld32(XI_PTR(unsigned char *, ecx) + (560));
    goto L_10120fc4;
L_10120fd3: ;
    return 0u;
L_10120fd6: ;
    return eax & 0xffffff00u;
    return eax;
}
