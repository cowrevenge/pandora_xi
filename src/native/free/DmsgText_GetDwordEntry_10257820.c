/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10257820.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DmsgText_GetDwordEntry_10257820.h"

uint32_t DmsgText_GetDwordEntry(uint32_t arg1, uint32_t arg2, uint32_t *out_edx)
{
uint32_t edx;

    if (arg1 != 0u) goto L_10257829;
    return arg1;
L_10257829: ;
    if (arg2 < xi_ld16(XI_PTR(unsigned char *, arg1) + (0)))
    {
        edx = xi_ld16(XI_PTR(unsigned char *, arg1) + (0));
        goto L_10257839;
    }
    edx = xi_ld16(XI_PTR(unsigned char *, arg1) + (0));
    *out_edx = edx;
    return 0u;
L_10257839: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg1 + arg2 * 8u + 8u)) == 1u) goto L_10257843;
    *out_edx = edx;
    return 0u;
L_10257843: ;
    *out_edx = edx;
    return xi_ld32(XI_PTR(unsigned char *, arg1 + xi_ld32(XI_PTR(unsigned char *, arg1 + arg2 * 8u + 4u))));
    return 0u;
}
