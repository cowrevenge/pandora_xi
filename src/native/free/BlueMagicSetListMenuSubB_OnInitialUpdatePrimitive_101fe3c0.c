/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fe3c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "BlueMagicSetListMenuSubB_OnInitialUpdatePrimitive_101fe3c0.h"
#include "NetCellFont_AddEntry_1011ae10.h"

uint32_t BlueMagicSetListMenuSubB_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(0xeu, 0x2a4u);
    t2 = machine_edx;
    *out_edx = t2;
    t3 = (NetCellFont_AddEntry(XI_CAST(unsigned char *, xi_ld32(self + (8))), t1, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_edx), 0u);
    t4 = machine_edx;
    *out_edx = t4;
    return t3;
    return 0u;
}
