/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015edd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuMng_IsActiveBlink_1015edd0.h"

uint32_t CTkMenuMng_IsActiveBlink(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t *out_edx)
{
uint32_t eax;

    if ((xi_ld8(XI_PTR(unsigned char *, arg1) + (52)) & 4u) == 0u) goto L_1015eddf;
    *out_edx = arg1;
    return in_eax & 0xffffff00u;
L_1015eddf: ;
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (107)) == 0u) goto L_1015edeb;
    eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (107));
    *out_edx = arg1;
    return (eax & 0xffffff00u) | 1u;
L_1015edeb: ;
    if (xi_ld32(self + (84)) != 0u)
    {
        eax = xi_ld32(self + (84));
    }
    else
    {
        eax = xi_ld32(self + (92));
    }
    *out_edx = arg1;
    return (eax & 0xffffff00u) | eax == arg1;
    return eax;
}
