/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10122a30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Cell_switch_routine_m_10122a30.h"

uint32_t Cell_switch_routine_m(uint32_t arg1, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;

    if (arg1 > 5u) goto L_10122afe;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x10122b04u + arg1 * 4u));
    switch (t1 - XI_RD)
    {
    case 0x10122a44u: goto L_10122a44;
    case 0x10122a54u: goto L_10122a54;
    case 0x10122a65u: goto L_10122a65;
    case 0x10122a9au: goto L_10122a9a;
    case 0x10122ad2u: goto L_10122ad2;
    case 0x10122ae0u: goto L_10122ae0;
    default: XI_TRAP(0x10122a3du, "switch");
    }
    return 0;
L_10122a44: ;
    ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (572));
    edx = in_edx;
L_10122aec: ;
    if (!(ecx & 1u)) goto L_10122afb;
    *out_edx = edx;
    return 1u;
L_10122a54: ;
    ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (556));
    edx = in_edx;
    goto L_10122aec;
L_10122a65: ;
    if (!(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (572)) & 1u))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (572)) & 1u;
        ecx = (XI_GLOBAL(uint32_t, 0x104e1d44u));
        eax = eax & 0xffffff00u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (572)) & 1u;
        ecx = (XI_GLOBAL(uint32_t, 0x104e1d44u));
        eax = (eax & 0xffffff00u) | 1u;
    }
    t2 = xi_ld32(XI_PTR(unsigned char *, ecx) + (556));
    xi_st32(XI_PTR(unsigned char *, ecx) + (552), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, ecx) + (556), (uint32_t)(t2 & 1u));
    *out_edx = t2 & 1u;
    return eax;
L_10122a9a: ;
    if (!(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (556)) & 1u))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (556)) & 1u;
        ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (556)) & 1u;
        edx = (XI_GLOBAL(uint32_t, 0x104e1d44u));
        goto L_10122ac2;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (556)) & 1u;
    ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (556)) & 1u;
    edx = (XI_GLOBAL(uint32_t, 0x104e1d44u));
    xi_st32(XI_PTR(unsigned char *, edx) + (552), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, edx) + (556), (uint32_t)(ecx));
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_10122ac2: ;
    xi_st32(XI_PTR(unsigned char *, edx) + (552), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, edx) + (556), (uint32_t)(ecx));
    *out_edx = edx;
    return eax & 0xffffff00u;
L_10122ad2: ;
    ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (548));
    edx = in_edx;
    goto L_10122aec;
L_10122ae0: ;
    ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (564));
    edx = (XI_GLOBAL(uint32_t, 0x104e1d44u));
    goto L_10122aec;
L_10122afb: ;
    *out_edx = edx;
    return 0u;
L_10122afe: ;
    return arg1 & 0xffffff00u;
    return eax;
}
