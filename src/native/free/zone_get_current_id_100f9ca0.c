/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f9ca0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "zone_get_current_id_100f9ca0.h"

uint32_t zone_get_current_id(uint32_t arg1)
{
    uint32_t ecx;

    if ((uint16_t)arg1 < xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd94u)) + 0x40e40u)))
    {
        ecx = (XI_GLOBAL(uint32_t, 0x104dfd94u));
        goto L_100f9cba;
    }
    return 0u;
L_100f9cba: ;
    return xi_ld32(XI_PTR(unsigned char *, ecx + (uint16_t)arg1 * 4u));
}
