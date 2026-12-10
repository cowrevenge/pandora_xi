/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10121b90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Cell_switch_routine_g_10121b90.h"

uint32_t Cell_switch_routine_g(uint32_t arg1, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    if (arg1 > 5u) goto L_10121c77;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x10121c7cu + arg1 * 4u));
    switch (t1 - XI_RD)
    {
    case 0x10121ba4u: goto L_10121ba4;
    case 0x10121bb4u: goto L_10121bb4;
    case 0x10121bc5u: goto L_10121bc5;
    case 0x10121bffu: goto L_10121bff;
    case 0x10121c3au: goto L_10121c3a;
    case 0x10121c57u: goto L_10121c57;
    default: XI_TRAP(0x10121b9du, "switch");
    }
    return 0;
L_10121ba4: ;
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (568));
    edx = in_edx;
L_10121c63: ;
    if ((eax & 0x20000000u) == 0u) goto L_10121c74;
    *out_edx = edx;
    return 1u;
L_10121bb4: ;
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (552));
    edx = in_edx;
    goto L_10121c63;
L_10121bc5: ;
    if ((xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (568)) & 0x20000000u) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (568)) & 0x20000000u;
        ecx = (XI_GLOBAL(uint32_t, 0x104e1d44u));
        eax = eax & 0xffffff00u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (568)) & 0x20000000u;
        ecx = (XI_GLOBAL(uint32_t, 0x104e1d44u));
        eax = (eax & 0xffffff00u) | 1u;
    }
    t3 = xi_ld32(XI_PTR(unsigned char *, ecx) + (552));
    xi_st32(XI_PTR(unsigned char *, ecx) + (556), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, ecx) + (552), (uint32_t)(t3 & 0x20000000u));
    *out_edx = t3 & 0x20000000u;
    return eax;
L_10121bff: ;
    t2 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (552)) & 0x20000000u;
    if (t2 == 0u)
    {
        eax = t2;
        ecx = t2;
        edx = (XI_GLOBAL(uint32_t, 0x104e1d44u));
        goto L_10121c2a;
    }
    eax = t2;
    ecx = t2;
    edx = (XI_GLOBAL(uint32_t, 0x104e1d44u));
    xi_st32(XI_PTR(unsigned char *, edx) + (556), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, edx) + (552), (uint32_t)(ecx));
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_10121c2a: ;
    xi_st32(XI_PTR(unsigned char *, edx) + (556), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, edx) + (552), (uint32_t)(ecx));
    *out_edx = edx;
    return eax & 0xffffff00u;
L_10121c3a: ;
    if ((xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (544)) & 0x20000000u) == 0u)
    {
        edx = in_edx;
        goto L_10121c74;
    }
    return 1u;
L_10121c57: ;
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (560));
    edx = (XI_GLOBAL(uint32_t, 0x104e1d44u));
    goto L_10121c63;
L_10121c74: ;
    *out_edx = edx;
    return 0u;
L_10121c77: ;
    return arg1 & 0xffffff00u;
    return eax;
}
