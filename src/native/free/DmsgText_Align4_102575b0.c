/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102575b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DmsgText_Align4_102575b0.h"

uint32_t DmsgText_Align4(uint32_t param, uint32_t *out_edx)
{
uint32_t eax = param + 3u;

    /* cdq then and edx, 3: edx becomes 3 if eax is negative, otherwise 0. */
    uint32_t edx = (eax & 0x80000000u) ? 3u : 0u;

    /* add eax, edx */
    eax += edx;

    /* sar eax, 2: arithmetic shift right by 2. */
    if (eax & 0x80000000u)
    {
        uint32_t mag = (uint32_t)(0u - eax);
        uint32_t q = (mag + 3u) / 4u;
        eax = (uint32_t)(0u - q);
    }
    else
    {
        eax >>= 2;
    }

    /* shl eax, 2 */
    eax <<= 2;

    *out_edx = edx;
    return eax;
    return eax;
}
