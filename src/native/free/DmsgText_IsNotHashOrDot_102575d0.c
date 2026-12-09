/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102575d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DmsgText_IsNotHashOrDot_102575d0.h"

uint32_t DmsgText_IsNotHashOrDot(uint32_t param, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax;

    if (param == 0u)
    {
        eax = 0u;
    }
    else
    {
        uint32_t c = xi_ld8(XI_PTR(unsigned char *, param) + (0));
        eax = (param & 0xFFFFFF00u) | ((c == 0x23u || c == 0x2eu) ? 0u : 1u);
    }

    *out_edx = in_edx;
    return eax;
    return eax;
}
