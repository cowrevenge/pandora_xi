/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10122d00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Cell_switch_routine_p_10122d00.h"

uint32_t Cell_switch_routine_p(uint32_t arg1, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;

    if (arg1 > 5u) goto L_10122dce;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x10122dd4u + arg1 * 4u));
    switch (t1 - XI_RD)
    {
    case 0x10122d14u: goto L_10122d14;
    case 0x10122d24u: goto L_10122d24;
    case 0x10122d35u: goto L_10122d35;
    case 0x10122d6au: goto L_10122d6a;
    case 0x10122da2u: goto L_10122da2;
    case 0x10122db0u: goto L_10122db0;
    default: XI_TRAP(0x10122d0du, "switch");
    }
    return 0;
L_10122d14: ;
    ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (572));
    edx = in_edx;
L_10122dbc: ;
    if ((ecx & 0x10u) == 0u) goto L_10122dcb;
    *out_edx = edx;
    return 1u;
L_10122d24: ;
    ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (556));
    edx = in_edx;
    goto L_10122dbc;
L_10122d35: ;
    if ((xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (572)) & 0x10u) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (572)) & 0x10u;
        ecx = (XI_GLOBAL(uint32_t, 0x104e1d44u));
        eax = eax & 0xffffff00u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (572)) & 0x10u;
        ecx = (XI_GLOBAL(uint32_t, 0x104e1d44u));
        eax = (eax & 0xffffff00u) | 1u;
    }
    t2 = xi_ld32(XI_PTR(unsigned char *, ecx) + (556));
    xi_st32(XI_PTR(unsigned char *, ecx) + (552), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, ecx) + (556), (uint32_t)(t2 & 0x10u));
    *out_edx = t2 & 0x10u;
    return eax;
L_10122d6a: ;
    if ((xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (556)) & 0x10u) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (556)) & 0x10u;
        ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (556)) & 0x10u;
        edx = (XI_GLOBAL(uint32_t, 0x104e1d44u));
        goto L_10122d92;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (556)) & 0x10u;
    ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (556)) & 0x10u;
    edx = (XI_GLOBAL(uint32_t, 0x104e1d44u));
    xi_st32(XI_PTR(unsigned char *, edx) + (552), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, edx) + (556), (uint32_t)(ecx));
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_10122d92: ;
    xi_st32(XI_PTR(unsigned char *, edx) + (552), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, edx) + (556), (uint32_t)(ecx));
    *out_edx = edx;
    return eax & 0xffffff00u;
L_10122da2: ;
    ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (548));
    edx = in_edx;
    goto L_10122dbc;
L_10122db0: ;
    ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (564));
    edx = (XI_GLOBAL(uint32_t, 0x104e1d44u));
    goto L_10122dbc;
L_10122dcb: ;
    *out_edx = edx;
    return 0u;
L_10122dce: ;
    return arg1 & 0xffffff00u;
    return eax;
}
