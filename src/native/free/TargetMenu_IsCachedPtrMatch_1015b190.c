/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015b190.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenu_IsCachedPtrMatch_1015b190.h"

uint32_t TargetMenu_IsCachedPtrMatch(unsigned char *self)
{
uint32_t eax;

    if (xi_ld32(self + (5360)) == 0u)
    {
        eax = xi_ld32(self + (5360));
        goto L_1015b1ce;
    }
    eax = xi_ld32(self + (5360));
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) != 0xffu) goto L_1015b1ce;
    if (xi_ld8(self + (5544)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (5544));
        goto L_1015b1ce;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(self + (5544));
    if (xi_ld8(self + (5545)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (5545));
        goto L_1015b1ce;
    }
    if (xi_ld32(self + (5304)) == 0u)
    {
        eax = xi_ld32(self + (5304));
        goto L_1015b1ce;
    }
    eax = xi_ld32(self + (5304));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        goto L_1015b1ce;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    if (xi_ld32(self + (5296)) != eax) goto L_1015b1ce;
    return (eax & 0xffffff00u) | 1u;
L_1015b1ce: ;
    return eax & 0xffffff00u;
    return eax;
}
