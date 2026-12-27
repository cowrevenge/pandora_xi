/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10126550.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuMng_fn_10126550_10126550.h"

uint32_t CTkMenuMng_fn_10126550(uint32_t arg1, uint32_t in_edx)
{
uint32_t eax;
    uint32_t edx;
    uint32_t t1;

    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        goto L_1012655f;
    }
L_1012655a: ;
    return 0u;
L_1012655f: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (20)) == 0u) goto L_10126574;
    edx = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (20));
L_10126566: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (4)) == 0u) goto L_1012655a;
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (20)) != 0u)
    {
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (20));
        goto L_10126566;
    }
L_10126574: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t1));
    return xi_ld32(XI_PTR(unsigned char *, eax) + (16));
    return eax;
}
