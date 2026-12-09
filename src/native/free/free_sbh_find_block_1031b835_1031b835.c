/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031b835.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_sbh_find_block_1031b835_1031b835.h"

uint32_t free_sbh_find_block_1031b835(uint32_t arg1, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;

    eax = (XI_GLOBAL(uint32_t, 0x109f83fcu));
    ecx = (XI_GLOBAL(uint32_t, 0x109f83f8u)) * 0x14u + (XI_GLOBAL(uint32_t, 0x109f83fcu));
    edx = in_edx;
L_1031b845: ;
    if (eax >= ecx) goto L_1031b85d;
    if (arg1 - xi_ld32(XI_PTR(unsigned char *, eax) + (12)) < 0x100000u)
    {
        edx = arg1 - xi_ld32(XI_PTR(unsigned char *, eax) + (12));
        goto L_1031b85f;
    }
    edx = arg1 - xi_ld32(XI_PTR(unsigned char *, eax) + (12));
    eax = eax + 0x14u;
    goto L_1031b845;
L_1031b85d: ;
    eax = 0u;
L_1031b85f: ;
    *out_edx = edx;
    return eax;
    return eax;
}
