/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fda90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SynthFavoriteToggleMenuSubC_make_list_inner_step_a_inner_step_100fda90.h"

uint32_t SynthFavoriteToggleMenuSubC_make_list_inner_step_a_inner_step(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_ecx)
{
uint32_t ecx;
    ;
    switch (pnx_entry)
    {
    case 0x100fda9bu: ecx = in_ecx; goto E_100fda9b;
    case 0x100fda9eu:  goto E_100fda9e;
    case 0x100fdab1u:  goto E_100fdab1;
    case 0x100fdab6u: ecx = in_ecx; goto E_100fdab6;
    default: break;
    }
E_100fda90:
    if ((uint16_t)arg2 < 0x100u) goto L_100fda9e;
E_100fda9b:
    return 0u;
L_100fda9e: ;
E_100fda9e:
    if ((int32_t)(arg2 & 0xfu) >= 0)
    {
        ecx = arg2 & 0xfu;
    }
    else
    {
E_100fdab1:
        ecx = ((arg2 & 0xfu) - 1u | 0xfffffff0u) + 1u;
    }
E_100fdab6:
    return xi_ld32(XI_PTR(unsigned char *, arg1 + ((uint16_t)arg2 >> 4u) * 4u)) >> (ecx * 2u & 0x1fu) & 3u;
    return 0u;
}
