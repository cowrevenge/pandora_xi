/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10126520.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkObList_GetNext_10126520.h"

uint32_t CTkObList_GetNext(uint32_t arg1, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t edx;
    uint32_t t1;

    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        goto L_1012652f;
    }
    edx = in_edx;
L_1012652a: ;
    *out_edx = edx;
    return 0u;
L_1012652f: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (20)) == 0u) goto L_10126543;
    edx = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (20));
L_10126536: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0u) goto L_1012652a;
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (20)) != 0u)
    {
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (20));
        goto L_10126536;
    }
L_10126543: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t1));
    *out_edx = t1;
    return xi_ld32(XI_PTR(unsigned char *, eax) + (16));
    return eax;
}
