/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fe3c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "BlueMagicSetListMenuSubB_OnInitialUpdatePrimitive_101fe3c0.h"
#include "NetCellFont_AddEntry_1011ae10.h"

uint32_t BlueMagicSetListMenuSubB_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = pnx_gcall_at(pnx_esp, 0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 0xeu, 0x2a4u);
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = (NetCellFont_AddEntry(XI_CAST(unsigned char *, xi_ld32(self + (8))), t1, 0u, 0u, 0u, 0u, 0u, 0u, (*out_edx), 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t4 = (*out_edx);
    *out_edx = t4;
    return t3;
    return 0u;
}
