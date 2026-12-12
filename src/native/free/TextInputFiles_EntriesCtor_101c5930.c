/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c5930.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_EntriesCtor_101c5930.h"

uint32_t TextInputFiles_EntriesCtor(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_esi, uint32_t machine_esi, uint32_t *out_esi)
{
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
;
    switch (pnx_entry)
    {
    case 0x101c593du: self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101c593d;
    default: break;
    }
E_101c5930:
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    ((uint32_t (*)(uint32_t))(uintptr_t)0x101c59b0u)(arg1);
E_101c593d:
    *out_esi = in_esi;
    return (uint32_t)(uintptr_t)(self);
    return 0u;
}
