/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10311ecf.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_10311ecf_10311ecf.h"

uint32_t fn_10311ecf(uint32_t str)
{
uint32_t ecx = str;
    uint32_t eax = ecx + 2u;

    if (xi_ld16(XI_PTR(unsigned char *, ecx) + (0)) != 0u)
    {
        uint16_t dx;
        do
        {
            dx = xi_ld16(XI_PTR(unsigned char *, eax) + (0));
            eax += 2u;
        } while (dx != 0u);
    }

    uint32_t diff = eax - ecx;

    /* sar eax, 1 */
    if (diff & 0x80000000u)
        diff = (diff >> 1) | 0x80000000u;
    else
        diff >>= 1;

    /* dec eax */
    return diff - 1u;
    return eax;
}
