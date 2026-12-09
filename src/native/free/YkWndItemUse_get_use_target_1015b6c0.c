/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015b6c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemUse_get_use_target_1015b6c0.h"

uint32_t YkWndItemUse_get_use_target(unsigned char *self)
{
uint32_t eax;
    uint32_t ecx;

    if (xi_ld32(self + (5300)) == 0u)
    {
        eax = xi_ld32(self + (5300));
        goto L_1015b6ec;
    }
    eax = xi_ld32(self + (5300));
    if (xi_ld16(XI_PTR(unsigned char *, eax) + (0)) == 5u)
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax) + (0));
        goto L_1015b6ec;
    }
    eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax) + (0));
    if ((uint16_t)eax == 4u) goto L_1015b6ec;
    if (xi_ld32(self + (5308)) == 0u) goto L_1015b6ec;
    ecx = xi_ld32(self + (5308));
    return xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) >> 0xau & 1u;
L_1015b6ec: ;
    return eax & 0xffffff00u;
    return eax;
}
