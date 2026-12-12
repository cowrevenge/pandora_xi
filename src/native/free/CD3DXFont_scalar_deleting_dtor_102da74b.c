/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102da74b.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXFont_scalar_deleting_dtor_102da74b.h"

uint32_t CD3DXFont_scalar_deleting_dtor(unsigned char *self, uint32_t *sp0, uint32_t saved_esi, uint32_t arg_0x4, uint32_t *out_ecx, uint32_t *out_esi)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
*out_esi = (uint32_t)(uintptr_t)(self);

    ((uint32_t (*)(void))(uintptr_t)0x102e7750u)();

    if ((arg_0x4 & 1u) != 0u)
    {
        ((uint32_t (*)(uint32_t))(uintptr_t)0x10311bf0u)((uint32_t)(uintptr_t)(self));
        *out_ecx = (uint32_t)(uintptr_t)(self);
    }

    *out_esi = saved_esi;
    return (uint32_t)(uintptr_t)(self);
    return 0u;
}
