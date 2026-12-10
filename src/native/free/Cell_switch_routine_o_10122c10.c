/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10122c10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Cell_switch_routine_o_10122c10.h"

uint32_t Cell_switch_routine_o(uint32_t arg1, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;

    if (arg1 > 5u) goto L_10122cde;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x10122ce4u + arg1 * 4u));
    switch (t1 - XI_RD)
    {
    case 0x10122c24u: goto L_10122c24;
    case 0x10122c34u: goto L_10122c34;
    case 0x10122c45u: goto L_10122c45;
    case 0x10122c7au: goto L_10122c7a;
    case 0x10122cb2u: goto L_10122cb2;
    case 0x10122cc0u: goto L_10122cc0;
    default: XI_TRAP(0x10122c1du, "switch");
    }
    return 0;
L_10122c24: ;
    ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (572));
    edx = in_edx;
L_10122ccc: ;
    if ((ecx & 8u) == 0u) goto L_10122cdb;
    *out_edx = edx;
    return 1u;
L_10122c34: ;
    ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (556));
    edx = in_edx;
    goto L_10122ccc;
L_10122c45: ;
    if ((xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (572)) & 8u) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (572)) & 8u;
        ecx = (XI_GLOBAL(uint32_t, 0x104e1d44u));
        eax = eax & 0xffffff00u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (572)) & 8u;
        ecx = (XI_GLOBAL(uint32_t, 0x104e1d44u));
        eax = (eax & 0xffffff00u) | 1u;
    }
    t2 = xi_ld32(XI_PTR(unsigned char *, ecx) + (556));
    xi_st32(XI_PTR(unsigned char *, ecx) + (552), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, ecx) + (556), (uint32_t)(t2 & 8u));
    *out_edx = t2 & 8u;
    return eax;
L_10122c7a: ;
    if ((xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (556)) & 8u) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (556)) & 8u;
        ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (556)) & 8u;
        edx = (XI_GLOBAL(uint32_t, 0x104e1d44u));
        goto L_10122ca2;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (556)) & 8u;
    ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (556)) & 8u;
    edx = (XI_GLOBAL(uint32_t, 0x104e1d44u));
    xi_st32(XI_PTR(unsigned char *, edx) + (552), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, edx) + (556), (uint32_t)(ecx));
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_10122ca2: ;
    xi_st32(XI_PTR(unsigned char *, edx) + (552), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, edx) + (556), (uint32_t)(ecx));
    *out_edx = edx;
    return eax & 0xffffff00u;
L_10122cb2: ;
    ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (548));
    edx = in_edx;
    goto L_10122ccc;
L_10122cc0: ;
    ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (564));
    edx = (XI_GLOBAL(uint32_t, 0x104e1d44u));
    goto L_10122ccc;
L_10122cdb: ;
    *out_edx = edx;
    return 0u;
L_10122cde: ;
    return arg1 & 0xffffff00u;
    return eax;
}
