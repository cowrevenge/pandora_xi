/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f9220.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "RecvProc_bit_math_routine_100f9220.h"

uint32_t RecvProc_bit_math_routine(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t edx;
    uint32_t esi;

    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) != xi_ld32(XI_PTR(unsigned char *, arg3) + (0)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
        esi = xi_ld32(XI_PTR(unsigned char *, arg3) + (0));
        goto L_100f923e;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (4));
    esi = xi_ld32(XI_PTR(unsigned char *, arg3) + (4));
L_100f9255: ;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(eax - esi));
L_100f9259: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) + 1u != xi_ld32(XI_PTR(unsigned char *, arg3) + (0)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) + 1u;
        edx = arg3;
        goto L_100f927b;
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (4)) < xi_ld32(XI_PTR(unsigned char *, arg3) + (4)) + 0x80000000u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (4));
        edx = xi_ld32(XI_PTR(unsigned char *, arg3) + (4));
        goto L_100f927b;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (4));
    edx = xi_ld32(XI_PTR(unsigned char *, arg3) + (4));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(eax - edx));
    *out_edx = edx;
    return (eax - edx & 0xffffff00u) | 1u;
L_100f923e: ;
    if (eax != esi + 1u) goto L_100f9259;
    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (4)) + 0x80000000u > xi_ld32(XI_PTR(unsigned char *, arg3) + (4))) goto L_100f9259;
    eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (4));
    esi = xi_ld32(XI_PTR(unsigned char *, arg3) + (4));
    goto L_100f9255;
L_100f927b: ;
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}
