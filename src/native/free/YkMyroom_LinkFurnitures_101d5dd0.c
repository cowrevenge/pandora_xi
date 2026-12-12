/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d5dd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkMyroom_LinkFurnitures_101d5dd0.h"

void YkMyroom_LinkFurnitures(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
uint32_t edx;
    uint32_t t1;
    ;
    switch (pnx_entry)
    {
    case 0x101d5dd8u: edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101d5dd8;
    case 0x101d5de5u: edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101d5de5;
    default: break;
    }
E_101d5dd0:
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    ((uint32_t (*)(void))(uintptr_t)0x101779c0u)();
    t1 = machine_edx;
    edx = t1;
E_101d5dd8:
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    ((uint32_t (*)(uint32_t))(uintptr_t)0x101cf110u)(arg1);
E_101d5de5:
    *out_esi = in_esi;
    return;
}
