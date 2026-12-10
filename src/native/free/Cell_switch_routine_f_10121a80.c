/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10121a80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Cell_switch_routine_f_10121a80.h"

uint32_t Cell_switch_routine_f(uint32_t arg1, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    if (arg1 > 5u) goto L_10121b67;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x10121b6cu + arg1 * 4u));
    switch (t1 - XI_RD)
    {
    case 0x10121a94u: goto L_10121a94;
    case 0x10121aa4u: goto L_10121aa4;
    case 0x10121ab5u: goto L_10121ab5;
    case 0x10121aefu: goto L_10121aef;
    case 0x10121b2au: goto L_10121b2a;
    case 0x10121b47u: goto L_10121b47;
    default: XI_TRAP(0x10121a8du, "switch");
    }
    return 0;
L_10121a94: ;
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (568));
    edx = in_edx;
L_10121b53: ;
    if ((eax & 0x10000000u) == 0u) goto L_10121b64;
    *out_edx = edx;
    return 1u;
L_10121aa4: ;
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (552));
    edx = in_edx;
    goto L_10121b53;
L_10121ab5: ;
    if ((xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (568)) & 0x10000000u) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (568)) & 0x10000000u;
        ecx = (XI_GLOBAL(uint32_t, 0x104e1d44u));
        eax = eax & 0xffffff00u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (568)) & 0x10000000u;
        ecx = (XI_GLOBAL(uint32_t, 0x104e1d44u));
        eax = (eax & 0xffffff00u) | 1u;
    }
    t3 = xi_ld32(XI_PTR(unsigned char *, ecx) + (552));
    xi_st32(XI_PTR(unsigned char *, ecx) + (556), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, ecx) + (552), (uint32_t)(t3 & 0x10000000u));
    *out_edx = t3 & 0x10000000u;
    return eax;
L_10121aef: ;
    t2 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (552)) & 0x10000000u;
    if (t2 == 0u)
    {
        eax = t2;
        ecx = t2;
        edx = (XI_GLOBAL(uint32_t, 0x104e1d44u));
        goto L_10121b1a;
    }
    eax = t2;
    ecx = t2;
    edx = (XI_GLOBAL(uint32_t, 0x104e1d44u));
    xi_st32(XI_PTR(unsigned char *, edx) + (556), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, edx) + (552), (uint32_t)(ecx));
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_10121b1a: ;
    xi_st32(XI_PTR(unsigned char *, edx) + (556), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, edx) + (552), (uint32_t)(ecx));
    *out_edx = edx;
    return eax & 0xffffff00u;
L_10121b2a: ;
    if ((xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (544)) & 0x10000000u) == 0u)
    {
        edx = in_edx;
        goto L_10121b64;
    }
    return 1u;
L_10121b47: ;
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (560));
    edx = (XI_GLOBAL(uint32_t, 0x104e1d44u));
    goto L_10121b53;
L_10121b64: ;
    *out_edx = edx;
    return 0u;
L_10121b67: ;
    return arg1 & 0xffffff00u;
    return eax;
}
