/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10122b20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Cell_switch_routine_n_10122b20.h"

uint32_t Cell_switch_routine_n(uint32_t arg1, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;

    if (arg1 > 5u) goto L_10122bee;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x10122bf4u + arg1 * 4u));
    switch (t1 - XI_RD)
    {
    case 0x10122b34u: goto L_10122b34;
    case 0x10122b44u: goto L_10122b44;
    case 0x10122b55u: goto L_10122b55;
    case 0x10122b8au: goto L_10122b8a;
    case 0x10122bc2u: goto L_10122bc2;
    case 0x10122bd0u: goto L_10122bd0;
    default: XI_TRAP(0x10122b2du, "switch");
    }
    return 0;
L_10122b34: ;
    ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (572));
    edx = in_edx;
L_10122bdc: ;
    if ((ecx & 2u) == 0u) goto L_10122beb;
    *out_edx = edx;
    return 1u;
L_10122b44: ;
    ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (556));
    edx = in_edx;
    goto L_10122bdc;
L_10122b55: ;
    if ((xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (572)) & 2u) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (572)) & 2u;
        ecx = (XI_GLOBAL(uint32_t, 0x104e1d44u));
        eax = eax & 0xffffff00u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (572)) & 2u;
        ecx = (XI_GLOBAL(uint32_t, 0x104e1d44u));
        eax = (eax & 0xffffff00u) | 1u;
    }
    t2 = xi_ld32(XI_PTR(unsigned char *, ecx) + (556));
    xi_st32(XI_PTR(unsigned char *, ecx) + (552), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, ecx) + (556), (uint32_t)(t2 & 2u));
    *out_edx = t2 & 2u;
    return eax;
L_10122b8a: ;
    if ((xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (556)) & 2u) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (556)) & 2u;
        ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (556)) & 2u;
        edx = (XI_GLOBAL(uint32_t, 0x104e1d44u));
        goto L_10122bb2;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (556)) & 2u;
    ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (556)) & 2u;
    edx = (XI_GLOBAL(uint32_t, 0x104e1d44u));
    xi_st32(XI_PTR(unsigned char *, edx) + (552), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, edx) + (556), (uint32_t)(ecx));
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_10122bb2: ;
    xi_st32(XI_PTR(unsigned char *, edx) + (552), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, edx) + (556), (uint32_t)(ecx));
    *out_edx = edx;
    return eax & 0xffffff00u;
L_10122bc2: ;
    ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (548));
    edx = in_edx;
    goto L_10122bdc;
L_10122bd0: ;
    ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (564));
    edx = (XI_GLOBAL(uint32_t, 0x104e1d44u));
    goto L_10122bdc;
L_10122beb: ;
    *out_edx = edx;
    return 0u;
L_10122bee: ;
    return arg1 & 0xffffff00u;
    return eax;
}
