/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015b6f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemUse_get_use_count_1015b6f0.h"

uint32_t YkWndItemUse_get_use_count(unsigned char *self)
{
uint32_t eax;

    if (xi_ld32(self + (5300)) == 0u)
    {
        eax = xi_ld32(self + (5300));
        goto L_1015b715;
    }
    eax = xi_ld32(self + (5300));
    if (xi_ld16(XI_PTR(unsigned char *, eax) + (0)) == 5u) goto L_1015b709;
    eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax) + (0));
    if ((uint16_t)eax != 4u) goto L_1015b715;
L_1015b709: ;
    return (xi_ld32(self + (5404)) & 0xffffff00u) | xi_ld32(self + (5404)) != 0u;
L_1015b715: ;
    return eax & 0xffffff00u;
    return eax;
}
