/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10131680.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "equip_slot_index_from_id_10131680.h"

uint32_t equip_slot_index_from_id(uint32_t arg1, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t edx;

    eax = 0u;
L_10131687: ;
    if (xi_ld8(XI_PTR(unsigned char *, 0x1036f734u + eax)) == (uint32_t)(int16_t)arg1)
    {
        edx = xi_ld8(XI_PTR(unsigned char *, 0x1036f734u + eax));
        goto L_1013169d;
    }
    edx = xi_ld8(XI_PTR(unsigned char *, 0x1036f734u + eax));
    if ((int32_t)(eax + 1u) < 16)
    {
        eax = eax + 1u;
        goto L_10131687;
    }
    eax = eax + 1u;
    eax = (eax & 0xffff0000u) | (uint16_t)(eax | 0xffffu);
L_1013169d: ;
    *out_edx = edx;
    return eax;
    return eax;
}
