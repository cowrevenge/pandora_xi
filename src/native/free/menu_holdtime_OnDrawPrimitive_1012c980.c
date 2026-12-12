/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012c980.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_holdtime_OnDrawPrimitive_1012c980.h"

uint32_t menu_holdtime_OnDrawPrimitive(unsigned char *self, uint32_t sp0, uint32_t in_eax, uint32_t in_ecx, uint32_t saved_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_esi)
{
    unsigned char pnx_frame[88];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 48;
const unsigned char *buf = pnx_sp0 - (16);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    *out_eax = 0u;

    *out_esi = (uint32_t)(uintptr_t)(self);

    xi_st16(pnx_sp0 + (-16), (uint16_t)((uint16_t)in_eax));
    xi_st16(pnx_sp0 + (-14), (uint16_t)((uint16_t)in_eax));
    xi_st16(pnx_sp0 + (-12), (uint16_t)((uint16_t)in_eax));
    xi_st16(pnx_sp0 + (-10), (uint16_t)((uint16_t)in_eax));

    *out_ecx = xi_ld32(self + (8));

    ((uint32_t (*)(uint32_t))(uintptr_t)0x10118f70u)((uint32_t)(uintptr_t)(buf));

    uint32_t ecx = xi_ld32(pnx_sp0 + (-14));
    uint32_t edx = xi_ld32(pnx_sp0 + (-16));

    ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x1012c9d0u)(edx, ecx);

    uint32_t eax = xi_ld32(pnx_sp0 + (-14));
    ecx = xi_ld32(pnx_sp0 + (-16));

    ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x1012ca00u)(ecx, eax);

    *out_esi = saved_esi;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));

    return in_eax;
    return eax;
}
